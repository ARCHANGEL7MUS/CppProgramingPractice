#include <iostream>   
#include <cstdlib>    
#include <ctime>      
#include <string>      
using namespace std;

enum enOperationType { Add = 1, Sub = 2, Mult = 3, Div = 4, MixOP = 5 };

enum enQuestionLevel { EasyLevel = 1, MedLevel = 2, HardLevel = 3, Mix = 4 };

enQuestionLevel ReadQuestionsLevel() {
	short QuestionLevel = 0;
	do
	{
		cout << " Enter Level Question [1] Easy, [2] Med, [3] Hard, [4] Mix ?\n";
		cin >> QuestionLevel;
	} while (QuestionLevel < 1 || QuestionLevel>4);
	return (enQuestionLevel)QuestionLevel;
}

enOperationType ReadOpType() {
	short OpType = 0;
	do
	{
		cout << " Enter OperationType [1] Add, [2] Sub, [3] Mult, [4]Div, [5] Mix ?\n";
		cin >> OpType;
	} while (OpType < 1 || OpType>5);
	return (enOperationType)OpType;
}

int RandomNumber(int From, int To) {
	int Randnumber = 0;
	Randnumber = rand() % (To - From + 1) + From;
	return Randnumber;
}

struct StQuestion {
	int Number1 = 0;
	int Number2 = 0;
	enOperationType OperationType;
	enQuestionLevel QuestionLevel;
	int CorrectAnswer = 0;
	int PlayerAnswer = 0;
	bool AnswerResult = false;
};

struct StQuizz {
	StQuestion QuestionList[100];
	short NumberOfQuestion;
	enOperationType OpType;
	enQuestionLevel QuestionLevel;
	short NumberOfWrongAnswer = 0;
	short NumberOfRightAnswer = 0;
	bool isPass = false;
};

enOperationType GetRandomOperationType() {
	int OP = RandomNumber(1, 4);
	return (enOperationType)OP;
}

int SimpleCalculator(int Number1, int Number2, enOperationType OperatingType) {
	switch (OperatingType)
	{
	case Add:

		return Number1 + Number2;
	case Sub:
		return Number1 - Number2;
	case Mult:
		return Number1 * Number2;
	case Div:
		return Number1 / Number2;
	default:
		return Number1 + Number2;
	}
}

StQuestion GenerateQuestion(enQuestionLevel QuestionLevel, enOperationType OpType) {
	StQuestion Question;
	if (QuestionLevel == enQuestionLevel::Mix)
	{
		QuestionLevel = (enQuestionLevel)RandomNumber(1, 3);
	}
	if (OpType == enOperationType::MixOP)
	{
		OpType = GetRandomOperationType();
	}
	Question.OperationType = OpType;

	switch (QuestionLevel)
	{
	case EasyLevel:
		Question.Number1 = RandomNumber(1, 10);
		Question.Number2 = RandomNumber(1, 10);

		Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	case MedLevel:
		Question.Number1 = RandomNumber(10, 50);
		Question.Number2 = RandomNumber(10, 50);

		Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	case HardLevel:
		Question.Number1 = RandomNumber(50, 100);
		Question.Number2 = RandomNumber(50, 100);

		Question.CorrectAnswer = SimpleCalculator(Question.Number1, Question.Number2, Question.OperationType);
		Question.QuestionLevel = QuestionLevel;
		return Question;
	}
	return Question;
}

void GenerateQuizzQuestion(StQuizz& Quizz) {
	for (short Question = 0; Question < Quizz.NumberOfQuestion; Question++)
	{
		Quizz.QuestionList[Question] = GenerateQuestion(Quizz.QuestionLevel, Quizz.OpType);
	}
}

int ReadQuestionAnswer() {
	int Answer = 0;
	cin >> Answer;
	return Answer;
}

string GetOpTypeSymbol(enOperationType OpType)
{
	switch (OpType)
	{
	case enOperationType::Add:
		return "+";
	case enOperationType::Sub:
		return "-";
	case enOperationType::Mult:
		return "x";
	case enOperationType::Div:
		return "/";
	default:
		return "Mix";
	}
}

void PrintTheQuestion(StQuizz& Quizz, short QuestionNumber) {
	cout << "\n";
	cout << "Question [" << QuestionNumber + 1 << "/" << Quizz.NumberOfQuestion << "] \n\n";
	cout << Quizz.QuestionList[QuestionNumber].Number1 << endl;
	cout << Quizz.QuestionList[QuestionNumber].Number2 << " ";
	cout << GetOpTypeSymbol(Quizz.QuestionList[QuestionNumber].OperationType);
	cout << "\n____________" << endl;
}

void SetScreenColor(bool Right)
{
	if (Right)
		system("color 2F"); // Green for correct answers.
	else
	{
		system("color 4F"); // Red for incorrect answers.
		cout << "\a"; // Plays an alert sound.
	}
}

void CorrectTheQuestionAnswer(StQuizz& Quizz, short QuestionNumber) {
	if (Quizz.QuestionList[QuestionNumber].PlayerAnswer != Quizz.QuestionList[QuestionNumber].CorrectAnswer)
	{
		Quizz.QuestionList[QuestionNumber].AnswerResult = false;
		Quizz.NumberOfWrongAnswer++;

		cout << "wronge Answer :-( \n";
		cout << "The Right Answer is ";
		cout << Quizz.QuestionList[QuestionNumber].CorrectAnswer;
		cout << "\n";
	}
	else
	{
		Quizz.QuestionList[QuestionNumber].AnswerResult = true;
		Quizz.NumberOfRightAnswer++;

		cout << "Right Answer :-)\n";

	}
	cout << endl;

	SetScreenColor(Quizz.QuestionList[QuestionNumber].AnswerResult);
}

void AskAndCorrectQuestionListAnswer(StQuizz& Quizz) {
	for (short QuestionNumber = 0; QuestionNumber < Quizz.NumberOfQuestion; QuestionNumber++)
	{
		PrintTheQuestion(Quizz, QuestionNumber);

		Quizz.QuestionList[QuestionNumber].PlayerAnswer = ReadQuestionAnswer();

		CorrectTheQuestionAnswer(Quizz, QuestionNumber);
	}

	Quizz.isPass = (Quizz.NumberOfRightAnswer >= Quizz.NumberOfWrongAnswer);
}

short ReadHowManyQuestions() {
	short NumberOfQuestion;
	do
	{
		cout << "Ho many question you want ?\n";
		cin >> NumberOfQuestion;
	} while (NumberOfQuestion < 1 || NumberOfQuestion>10);
	return NumberOfQuestion;
}

string GetFinalResult(bool Pass) {
	if (Pass)
	{
		return "Pass :-)";
	}
	else
	{
		return "Fail :-(";
	}
}

string GetQuestionLevelText(enQuestionLevel QuestionLevel) {
	string arrQuestionLevelText[4] = { "Easy","Med","Hard","Mix" };
	return arrQuestionLevelText[QuestionLevel - 1];
}

void PrintQuizzResult(StQuizz Quizz) {
	SetScreenColor(Quizz.isPass);
	cout << "\n";
	cout << "____________________\n\n";
	cout << "Final result is " << GetFinalResult(Quizz.isPass);
	cout << "\n_____________________________\n\n";

	cout << "Number of Question :" << Quizz.NumberOfQuestion << endl;
	cout << "Question Level     :" << GetQuestionLevelText(Quizz.QuestionLevel) << endl;
	cout << "OpType             :" << GetOpTypeSymbol(Quizz.OpType) << endl;
	cout << "Number of Right Answers:" << Quizz.NumberOfRightAnswer << endl;
	cout << "Number of Wrong Answers:" << Quizz.NumberOfWrongAnswer << endl;
	cout << "___________________________\n";
}

void ResetScreen() {
	system("cls");
	system("color 0f");
}

void PlayMathGame() {
	StQuizz Quizz;
	Quizz.NumberOfQuestion = ReadHowManyQuestions();
	Quizz.QuestionLevel = ReadQuestionsLevel();
	Quizz.OpType = ReadOpType();
	GenerateQuizzQuestion(Quizz);
	AskAndCorrectQuestionListAnswer(Quizz);
	PrintQuizzResult(Quizz);
}

void StartGame() {
	char PlayAgain = 'Y';
	do
	{
		ResetScreen();
		PlayMathGame();
		cout << endl << "Do you want play again Y/N?\n";
		cin >> PlayAgain;
	} while (PlayAgain == 'Y' || PlayAgain == 'y');
}

int main()
{
	srand((unsigned)time(NULL));
	StartGame();
	return 0;
}

