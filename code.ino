#include <MCUFRIEND_kbv.h>
#include <avr/pgmspace.h>
MCUFRIEND_kbv tft;
#define LCD_CS A3 // display
#define LCD_CD A2 // display
#define LCD_WR A1 // display
#define LCD_RD A0 // display
#define LCD_RESET A4 // reset display
#define BUTTON1_PIN1 A15 
#define BUTTON2_PIN1 A14 
#define BUTTON3_PIN1 A13 
#define BUTTON1_PIN2 A8
#define BUTTON1_PIN3 A7
#define BUTTON2_PIN2 A10
#define BUTTON2_PIN3 A9 
#define BUTTON3_PIN2 A12 
#define BUTTON3_PIN3 A11
//----------------------
#define BUTTON5_PINUP 36
#define BUTTON5_PINDOWN 34
#define BUTTON5_PINENTER 32

//--------------------------------------BAZA DE DATE--------------------------------------------------

struct Question {
  const char* question;
  const char* answers[4];
  int correctAnswerIndex; 
};

// Struct intrebari

const Question math_easy[5] PROGMEM = {
  {"Radacina patrata a numarului 169 este…", {"A) 14", "B) 15", "C) 13"}, 2},
  {"3,4,5 sunt numere...", {"A) Pitagorice", "B) Romane", "C) Prime"}, 0},
  {"10^2 este egal cu...", {"A) 10", "B) 100", "C) 1000"}, 1},
  {"2^6 este egal cu...", {"A) 34", "B) 32", "C) 64"}, 2},
  {"20+5=", {"A) 25", "B) 27", "C) 23"}, 0}
};
const Question math_medium[5] PROGMEM = {
  {"123+145=", {"A) 232", "B) 278", "C) 268"}, 2},
  {"Radacina patrata a numarului (154+71) este...", {"A) 15", "B) 13", "C) 16"}, 0},
  {"Ce demonstrezi cu teorema lui Thales?", {"A) Triunghiuri asemenea", "B) Axioma paralelelor", "C) Triunghiuri congruente"}, 0},
  {"25*24 este egal cu...", {"A) 600", "B) 500", "C) 650"}, 0},
  {"1024 este egal cu...", {"A) 4^4", "B) 4^5", "C) 5^4"}, 1}
};
const Question math_hard[5] PROGMEM = {
  {"1024*11=", {"A) 11264", "B) 10264", "C) 11250"}, 0},
  {"(245+675)*2=", {"A) 920", "B) 1840", "C) 1940"}, 1},
  {"(450/25)*11=", {"A) 188", "B) 18", "C) 198"}, 2},
  {"Cine este considerat parintele geometriei?", {"A) Euclid", "B) Thales", "C) Pitagora"}, 0},
  {"Log de baza 2 din 4096 este", {"A) 11", "B) 12", "C) 13"}, 1}
};
//------------------------------------------
const Question history_easy[5] PROGMEM = {
  {"In ce an s-a format Romania?", {"A) 1918", "B) 1856", "C) 2007"}, 0},
  {"Intre ce ani s-a desfasurat cel de al Doilea Razboi Mondial?", {"A) 1950-1960", "B) 1930-1940", "C) 1936-1945"}, 2},
  {"Unde a domnit Stefan cel Mare?", {"A) Moldova", "B) Tara Romanesca", "C) Transilvania"}, 0},
  {"Mircea cel Batran a domnit in...", {"A) Moldova", "B) Tara Romanesca", "C) Transilvania"}, 1},
  {"Regina Angliei a murit in...", {"A) 2018", "B) 1978", "C) 2022"}, 2},
};
const Question history_medium[5] PROGMEM = {
  {"Cine a condus Anglia in timpul celui de al Doilea Razboi Mondial?", {"A) Winston Churchill", "B) Barack Obama", "C) Regina Elisabeta"}, 0},
  {"Cine a condus Germania in timpul celui de al Doilea Razboi Mondial?", {"A) Angela Merkel", "B) Adolf Hitler", "C) Paul von Hidenburg"}, 1},
  {"Paul von Hidenburg", {"A) Francez", "B) Rus", "C) Italian"}, 0},
  {"Intre ce ani s-au desfasurat razboaiele daco-romane?", {"A) 104-105 si 110-111", "B) 101-102 si 105-106", "C) 120-121 si 122-123"}, 1},
  {"Ce a declansat Primul Razboi Mondial?", {"A) batalia de la Waterloo", "B) scufundarea Titanicului", "C) Asasinarea lui Franz Ferdinand"}, 2},
};
const Question history_hard[5] PROGMEM = {
  {"-", {"A) 5", "B) 7", "C) 4"}, 2},
  {"-", {"A1", "A2", "A3"}, 1},
  {"-", {"A1", "A2", "A3"}, 2},
  {"-", {"A1", "A2", "A3"}, 3},
  {"-", {"A1", "A2", "A3"}, 0}
};
//------------------------------------------
const Question science_easy[5] PROGMEM = {
  {"La ce temperatura fierbe apa in conditii de presiune normale?", {"A) 95", "B) 100", "C) 110"}, 1},
  {"Cati atomi de hidrogen sunt in apa?", {"A) 1", "B) 3", "C) 2"}, 2},
  {"Care are densitate mai mare, apa sau uleiul?", {"A) Amandoua sunt la fel", "B) Apa", "C) Ulei"}, 1},
  {"Cine a descoperit gravitatia?", {"A) Isaac Newton", "B) John Wilkins", "C) Maximilian Hell"}, 0},
  {"Care este unitatea de masura in SI a timpului?", {"A) Secunda", "B) Minutul", "C) Ora"}, 0},
};
const Question science_medium[5] PROGMEM = {
  {"Ce sunt hidrocarburile?", {"A) Substante formate din H si C", "B) Substante formate din H si Cl", "C) Substante formate din H si Ca"}, 0},
  {"Cati carboni si cati hidrogeni are benzenul?", {"A) 6C si 4H", "B) 6C si 8H", "C) 6C si 4H"}, 2},
  {"Care este cea mai mica unitate de viata?", {"A) Molecula", "B) Celula", "C) Atomul"}, 1},
  {"Ce temperatura trebuie sa adaugi la un grad Celsius pentru a se transforma in Kelvin?", {"A) 270", "B) 275.15", "C) 273.15"}, 2},
  {"Procesul de transformare a unui corp solid in gaz se numeste...", {"A) Sublimare", "B) Vaporizare", "C) Fierbere"}, 0},
};
const Question science_hard[5] PROGMEM = {
  {"Cine a elaborat Teoria Relativitatii?", {"A) Galileo Galilei", "B) Albert Einstein", "C) John Dalton"}, 1},
  {"Care este forta care tine planetele in jurul Soarelui pe orbita?", {"A) Forta gravitationala", "B) forta electromagnetica", "C) forta electromagnet"}, 0},
  {"Procesul de divizare a unei celule in doua celule fiice identice?", {"A) Meioza", "B) Reproducere asexuata", "C) Mitoza"}, 2},
  {"Ce este un izomer?", {"A) Proteina din celule animale si vegetale", "B) substanta exclusive din organisme marine", "C) una sau mai multe substante chimice cu aceeasi formula moleculara, dar structuri moleculare diferite"}, 2},
  {"Ce este un element chimic?", {"A) Substanta formata din doi atomi identici", "B) substanta formata din doua sau mai multe elemente", "C) substanta formata din atomi legati covalent"}, 0},
};
//------------------------------------------
const Question geography_easy[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question geography_medium[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question geography_hard[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
//------------------------------------------
const Question literature_easy[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question literature_medium[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question literature_hard[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
//------------------------------------------
const Question art_easy[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question art_medium[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question art_hard[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
//------------------------------------------
const Question sports_easy[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question sports_medium[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question sports_hard[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
//------------------------------------------
const Question music_easy[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question music_medium[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
const Question music_hard[5] PROGMEM = {
  {"2+2=", {"A) 5", "B) 7", "C) 4"}, 2},
  {"Q2", {"A1", "A2", "A3"}, 1},
  {"Q3", {"A1", "A2", "A3"}, 2},
  {"Q4", {"A1", "A2", "A3"}, 3},
  {"Q5", {"A1", "A2", "A3"}, 0}
};
//----------------------------------------------------------------------------------------------------------------------------------------
bool buttonPressed = false; 
bool buttonPressed2 = false; 
bool buttonPressed3 = false; 
unsigned long lastCheck = 0; 
bool gameStarted = false; 
unsigned long gameStartTime = 0; 
unsigned long countdownTime = 10000; 
int lastRemainingTime = -1;
int chosenSubject;
int chosenDifficultie;
int countdownX = 0; 
int countdownWidth = 0; 
String subjects[] = {"1) Istorie", "2) Matematica", "3) Stiinte", "4) Geografie", "5) Literatura", "6) Arta", "7) Sport", "8) Muzica"}; 
String difficulties[] = {"1) Incepator", "2) Intermediar", "3) Expert"}; 
bool gameScreenDisplayed = false; 
bool gameScreenDisplayedDifficulties = false;
bool SubjectChosen= false;
int finalSubjct=0;
int finalDifficulty=0;
bool DifficultieChosen= false;
bool answerSubmitted = false;
bool answer2Submitted = false;
bool answer3Submitted = false;
unsigned long startTime = 0;
bool timerStarted = false;
int subjecton=-1;
int difficultyon=-1;
int player1score = 0;
int player2score=0;
int player3score=0;
bool player1=false;
bool player2=false;
bool player3=false;
void setup(void) {
  pinMode(BUTTON1_PIN1, INPUT_PULLUP); 
  pinMode(BUTTON2_PIN1, INPUT_PULLUP); 
  pinMode(BUTTON3_PIN1, INPUT_PULLUP); 
  pinMode(BUTTON1_PIN2, INPUT_PULLUP); 
  pinMode(BUTTON2_PIN2, INPUT_PULLUP); 
  pinMode(BUTTON3_PIN2, INPUT_PULLUP); 
  pinMode(BUTTON1_PIN3, INPUT_PULLUP); 
  pinMode(BUTTON2_PIN3, INPUT_PULLUP); 
  pinMode(BUTTON3_PIN3, INPUT_PULLUP); 
  //----------------------------------
  pinMode(BUTTON5_PINUP, INPUT_PULLUP);
  pinMode(BUTTON5_PINDOWN, INPUT_PULLUP);
  pinMode(BUTTON5_PINENTER, INPUT_PULLUP);
  //-----------------------------------
  tft.reset(); // hardware reset
  uint16_t ID = tft.readID(); // citeste ID din display
  if (ID == 0xD3D3) ID = 0x9481; // driver specific pentru display
    tft.begin(ID);
  tft.setRotation(3); // rotatie display
  tft.fillScreen(0x0000); // ecran negru
  tft.setTextColor(0xFFFF); // ecran alb
  tft.setTextSize(2); 
  String text = "Bine ati venit la:";
  String text2 = "Quiz Master: Arduino Edition!";
  String text3 = "(apasati butonul rosu pt a incepe)";
  int textWidth = text.length() * 11;  
  int textHeight = 14 * 2; 
  int x = (tft.width() - textWidth) / 2 ;
  int y = (tft.height() - textHeight) / 2 - 50;
  tft.setCursor(x, y); // set cursor la coordonate
  tft.println(text); // print text
  int y2 = y + textHeight;
  int text2Width = text2.length() * 11;
  int x2 = (tft.width() - text2Width) / 2;
  tft.setCursor(x2, y2); 
  tft.println(text2); 
  int text3Width = text3.length() * 11;
  int y3 = y2 + textHeight;
  int x3 = (tft.width() - text3Width) / 2;
  tft.setCursor(x3, y3); 
  tft.println(text3);
  // Cele 3 casute de jucatori
  int squareSize = 50; 
  int squareSpacing = 20; 
  int squareY = (tft.height() - 16 * 2) / 2 + 16 * 2 + squareSpacing; 
  for (int i = 0; i < 3; i++) 
  {
    int squareX = (tft.width() - 3 * squareSize - 2 * squareSpacing) / 2 + i * (squareSize + squareSpacing); 
    uint16_t color = 0xF800; // culoarea initiala rosie
    tft.fillRect(squareX, squareY, squareSize, squareSize, color); // deseneaza patratul
    tft.drawRect(squareX, squareY, squareSize, squareSize, 0xFFFF); // deseneaza margine
    // Text P1 P2 P3
    String squareText = "P" + String(i + 1);
    int textX = squareX + (squareSize - squareText.length() * 6 * 2) / 2;  
    int textY = squareY + (squareSize - 16 * 2) / 2; 
    tft.setCursor(textX, textY); 
    tft.println(squareText); 
  }   
}
void question_display(Question temp_final[5])
{
  int questionIndex[5] = {0, 1, 2, 3, 4};

        // Random
        for (int i = 4; i > 0; i--) {
          int j = random(i + 1);
          int temp = questionIndex[i];
          questionIndex[i] = questionIndex[j];
          questionIndex[j] = temp;
      }
      int x;
      int remainingquations = 5;
      int questionIndexI=0;
      bool timerStarted=false;
      while (remainingquations > 0)
      {
        unsigned long startTime = millis();
        int countdown = 10;
        tft.setTextColor(TFT_WHITE);
        tft.setTextSize(2);
        String maxText = "Time Remaining: 10";
        int maxWidth = maxText.length() * 6 * 2; 
        // Prima intrebare afisare
        tft.fillScreen(TFT_BLACK);
        String question = temp_final[questionIndex[questionIndexI]].question;
        int margin = 10; 
        int maxLineWidth = tft.width() - 2 * margin; 
        int charWidth = 6 * 2; 
        int maxCharsPerLine = maxLineWidth / charWidth; 
        int lineStart = 0;
        int lineNumber = 0;
        for (int i = 0; i < question.length(); i++) {
          if (i - lineStart >= maxCharsPerLine) {
            // Ultimul spatiu inainte ca linia sa fie prea lunga
            int lastSpace = question.lastIndexOf(' ', i);
            if (lastSpace == -1) lastSpace = i; // Daca nu e dai break unde esti

            String line = question.substring(lineStart, lastSpace);
            int lineWidth = line.length() * charWidth; 
            int x = (tft.width() - lineWidth) / 2; // centrare
            tft.setCursor(x, 50 + lineNumber * 16); // mutare cursor pentru fiecare linie
            tft.println(line);

            lineStart = lastSpace + 1; 
            lineNumber++; 
          }
        }
        // Ultima linie afisare
        if (lineStart < question.length()) {
          String line = question.substring(lineStart);
          int lineWidth = line.length() * charWidth; 
          int x = (tft.width() - lineWidth) / 2; // centrare
          tft.setCursor(x, 50 + lineNumber * 16); // mutare cursor pentru fiecare linie
          tft.println(line);
        }
        int answerHeight = 16 * 2; 
        int y = tft.height() - answerHeight * 4; 
        for (int i = 0; i < 4; i++)
        {
          int answerWidth = strlen(temp_final[questionIndex[questionIndexI]].answers[i]) * 6 * 2; 
           x = (tft.width() - answerWidth) / 2;
          tft.setCursor(x, y);
          tft.println(temp_final[questionIndex[questionIndexI]].answers[i]);
          y += answerHeight;
        }
        while (remainingquations > 0)
        {
          if (!timerStarted)
          {
            // inceput timer
            startTime = millis();
            timerStarted = true;
          }
          else if (millis() - startTime <= 10000)
          {
            if (answerSubmitted == false && digitalRead(BUTTON1_PIN1) == LOW)
            {
              if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 0)
              {
                player1score++;
              }
            answerSubmitted = true;
          }
          else if (answerSubmitted == false && digitalRead(BUTTON1_PIN2) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 1)
            {
              player1score++;
            }
            answerSubmitted = true;
          }
          else if (answerSubmitted == false && digitalRead(BUTTON1_PIN3) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 2)
            {
              player1score++;
            }
            answerSubmitted = true;
          }
          if (answer2Submitted == false && digitalRead(BUTTON2_PIN1) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 0)
            {
              player2score++;
            }
            answer2Submitted = true;
          }
          else if (answer2Submitted == false && digitalRead(BUTTON2_PIN2) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 1)
            {
              player2score++;
            }
            answer2Submitted = true;
          }
          else if (answer2Submitted == false && digitalRead(BUTTON2_PIN3) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 2)
            {
              player2score++;
            }
            answer2Submitted = true;
          }
          if (answer3Submitted == false && digitalRead(BUTTON3_PIN1) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 0)
            {
              player3score++;
            }
            answer3Submitted = true;
          }
          else if (answer3Submitted == false && digitalRead(BUTTON3_PIN2) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 1)
            {
              player3score++;
            }
            answer3Submitted = true;
          }
          else if (answer3Submitted == false && digitalRead(BUTTON3_PIN3) == LOW)
          {
            if (temp_final[questionIndex[questionIndexI]].correctAnswerIndex == 2)
            {
              player3score++;
            }
            answer3Submitted = true;
          }
        }
        else
        {
          delay(500);
          // raspuns corect il face verde
          tft.setTextColor(TFT_GREEN);
          int correctAnswer = temp_final[questionIndex[questionIndexI]].correctAnswerIndex;
          int answerWidth = strlen(temp_final[questionIndex[questionIndexI]].answers[correctAnswer]) * 6 * 2; 
          x = (tft.width() - answerWidth) / 2;
          y = tft.height() - answerHeight * (4 - correctAnswer); 
          tft.setCursor(x, y);
          tft.println(temp_final[questionIndex[questionIndexI]].answers[correctAnswer]);
          tft.setTextColor(TFT_WHITE); // culoare text alb
          remainingquations--;
          questionIndexI++;
          delay(2000);
          // reset pentru intrebarea urmatoare
          answerSubmitted = false;
          answer2Submitted = false;
          answer3Submitted = false;
          timerStarted = false;
          break; // exit ca sa afisezi urmatoarea intrebare
        }
      }
    }
    // Leaderboard
    struct Player
    {
      String name;
      int score;
    };
    // playeri initializare
    Player players[] = {{"Player 1", player1score}, {"Player 2", player2score}, {"Player 3", player3score}};
    // sortare player
    for (int i = 0; i < 3; i++)
    {
      for (int j = i + 1; j < 3; j++)
      {
        if (players[j].score > players[i].score)
        {
          Player temp = players[i];
          players[i] = players[j];
          players[j] = temp;
        }
      }
    }
    tft.fillScreen(TFT_BLACK); // Clear the screen
    tft.setTextColor(TFT_WHITE);
    String title = "Leaderboard";
    int16_t x1, y1;
    uint16_t w, h;
    tft.getTextBounds(title, 0, 0, &x1, &y1, &w, &h); 
    tft.setCursor((tft.width() - w) / 2, 15); // centrare
    tft.println(title);
    uint16_t totalHeight = 3 * 20; 
    // starting point pt playeri
    uint16_t startY = (tft.height() - totalHeight) / 2;
    // afisare scoruri
    for (int i = 0; i < 3; i++)
    {
      String text = players[i].name + ": " + players[i].score;
      tft.getTextBounds(text, 0, 0, &x1, &y1, &w, &h); 
      tft.setCursor((tft.width() - w) / 2, startY + i * 20 + 7); 
      tft.println(text);
    }
    // sfarsit
    while (true)
    {
    }
}

void loop(void) {
    if (millis() - lastCheck >= 100 && gameScreenDisplayed== false) 
    { 
      lastCheck = millis(); 
      int buttonState = digitalRead(BUTTON1_PIN1); 
      if (buttonState == LOW) 
      {
        buttonPressed = true; 
      }
      int buttonState2 = digitalRead(BUTTON2_PIN1); 
      if (buttonState2 == LOW) 
      {
        buttonPressed2 = true; 
      }
      int buttonState3 = digitalRead(BUTTON3_PIN1); 
      if (buttonState3 == LOW) 
      {
        buttonPressed3 = true; 
      }
      if (buttonPressed) 
      {
        // culoarea la box 1 verde daca apasa player
        player1=true;
        int squareSize = 50; 
        int squareSpacing = 20; 
        int squareY = (tft.height() - 16 * 2) / 2 + 16 * 2 + squareSpacing; 
        int squareX = (tft.width() - 3 * squareSize - 2 * squareSpacing) / 2; 
        tft.fillRect(squareX, squareY, squareSize, squareSize, 0x07E0); 
        tft.drawRect(squareX, squareY, squareSize, squareSize, 0xFFFF); 
        // text in box
        String squareText = "P1";
        int textX = squareX + (squareSize - squareText.length() * 6 * 2) / 2; 
        int textY = squareY + (squareSize - 16 * 2) / 2;
        tft.setCursor(textX, textY);
        tft.println(squareText);
      }
      if (buttonPressed2) 
      {
        // culoarea la box 2 verde daca apasa player
        player2=true;
        int squareSize = 50; 
        int squareSpacing = 20; 
        int squareY = (tft.height() - 16 * 2) / 2 + 16 * 2 + squareSpacing; 
        int squareX = (tft.width() - 3 * squareSize - 2 * squareSpacing) / 2 + squareSize + squareSpacing; 
        tft.fillRect(squareX, squareY, squareSize, squareSize, 0x07E0); 
        tft.drawRect(squareX, squareY, squareSize, squareSize, 0xFFFF); 
        // text in box
        String squareText = "P2";
        int textX = squareX + (squareSize - squareText.length() * 6 * 2) / 2; 
        int textY = squareY + (squareSize - 16 * 2) / 2; 
        tft.setCursor(textX, textY); 
        tft.println(squareText); 
      }
      if (buttonPressed3) 
      {
        // culoarea la box 3 verde daca apasa player
        player3=true;
        int squareSize = 50; 
        int squareSpacing = 20; 
        int squareY = (tft.height() - 16 * 2) / 2 + 16 * 2 + squareSpacing; 
        int squareX = (tft.width() - 3 * squareSize - 2 * squareSpacing) / 2 + 2 * (squareSize + squareSpacing);
        tft.fillRect(squareX, squareY, squareSize, squareSize, 0x07E0); 
        tft.drawRect(squareX, squareY, squareSize, squareSize, 0xFFFF); 
        // text in box
        String squareText = "P3";
        int textX = squareX + (squareSize - squareText.length() * 6 * 2) / 2; 
        int textY = squareY + (squareSize - 16 * 2) / 2; 
        tft.setCursor(textX, textY); 
        tft.println(squareText); 
      }
    }
    if ((buttonPressed && buttonPressed2 || buttonPressed && buttonPressed3 || buttonPressed2 && buttonPressed3) && !gameStarted) 
    {
      gameStarted = true;
      gameStartTime = millis();
    }
    if (gameStarted) 
    {
      unsigned long elapsedTime = millis() - gameStartTime;
      if (elapsedTime < countdownTime) 
      {
        //countdown timer
        int remainingTime = (countdownTime - elapsedTime) / 1000; // Convertire timp in seconds
        if (remainingTime != lastRemainingTime) 
        { 
          // Update la screen
          lastRemainingTime = remainingTime;
          String countdownNumber = String(remainingTime) + "s";
          if (countdownX == 0) 
          { 
            String countdownText = "Game starts in: ";
            int cursorX = (tft.width() - (countdownText.length() + countdownNumber.length()) * 6 * 2) / 2; 
            tft.setCursor(cursorX, 0); 
            tft.print(countdownText); 
            countdownX = cursorX + countdownText.length() * 6 * 2; 
            countdownWidth = countdownNumber.length() * 6 * 2; 
          }
          tft.fillRect(countdownX, 0, countdownWidth, 16 * 2, 0x0000); // clear la ultimul numar la countdown
          tft.setCursor(countdownX, 0); 
          tft.println(countdownNumber); 
        }
      }
      else 
      {
        // daca countdown e gata incepe jocu aici!
        if (!gameScreenDisplayed) 
        { 
          tft.fillScreen(0x0000); // ecran gol
          for (int i = 0; i < sizeof(subjects) / sizeof(subjects[0]); i++) 
          {
            String subject = subjects[i];
            int textWidth = subject.length() * 6 * 2; 
            int textHeight = 16 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = i * (textHeight + 10); 
            tft.setCursor(x, y); 
            tft.println(subject); 
          } 
          gameScreenDisplayed = true; 
        }
        if(digitalRead(BUTTON5_PINDOWN) == LOW && SubjectChosen==false)
        {
          if(subjecton < sizeof(subjects)/sizeof(subjects[0]) - 1) 
          {
            subjecton++;
          } 
          else 
          {
            subjecton = 0; // reset la primul subiect daca e overflow in jos
          }
          tft.fillScreen(TFT_BLACK); 
          for(int i = 0; i < sizeof(subjects)/sizeof(subjects[0]); i++) 
          {
            String subject = subjects[i];
            int textWidth = subject.length() * 6 * 2; 
            int textHeight = 16 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = i*(textHeight + 10); 
            tft.setCursor(x, y); 
            if(i == subjecton) 
            {
              tft.setTextColor(TFT_GREEN);
            } 
            else 
            {
              tft.setTextColor(TFT_WHITE);
            }
            tft.println(subject); 
          }
        }
        if(digitalRead(BUTTON5_PINUP) == LOW && SubjectChosen==false)
        {
          if(subjecton > 0) 
          {
            subjecton--;
          } 
          else 
          {
            subjecton = sizeof(subjects)/sizeof(subjects[0]) - 1; // muta la ultimu daca e -- la primul
          }
          tft.fillScreen(TFT_BLACK); 
          for(int i = 0; i < sizeof(subjects)/sizeof(subjects[0]); i++) 
          {
            String subject = subjects[i];
            int textWidth = subject.length() * 6 * 2; 
            int textHeight = 16 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = i*(textHeight + 10); 
            tft.setCursor(x, y); 
            if(i == subjecton) 
            {
              tft.setTextColor(TFT_GREEN);
            } 
            else 
            {
              tft.setTextColor(TFT_WHITE);
            }
            tft.println(subject); 
          }
        }
        if(digitalRead(BUTTON5_PINENTER) == LOW && SubjectChosen==false)
        {
          SubjectChosen=true;
          finalSubjct=subjecton;
        }
        if (gameScreenDisplayedDifficulties == false && SubjectChosen==true) 
        { 
          tft.fillScreen(0x0000); 
          int totalDifficulties = sizeof(difficulties) / sizeof(difficulties[0]);
          int textHeight = 16 * 2;
          int totalHeight = totalDifficulties * (textHeight + 10); 
          int startY = (tft.height() - totalHeight) / 2; 
          for (int i = 0; i < totalDifficulties; i++) 
          {
            String difficlutie = difficulties[i];
            int textWidth = difficlutie.length() * 6 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = startY + i * (textHeight + 10); 
            tft.setCursor(x, y); 
            tft.println(difficlutie); 
          }
          gameScreenDisplayedDifficulties = true;    
        }
        if(digitalRead(BUTTON5_PINUP) == LOW && SubjectChosen==true && DifficultieChosen==false)
        {
          if(difficultyon > 0) 
          {
            difficultyon--;
          } else 
          {
            difficultyon = sizeof(difficulties)/sizeof(difficulties[0]) - 1; // muta la ultima daca suntem mai sus prima 
          }
          tft.fillScreen(TFT_BLACK); 
          int totalTextHeight = sizeof(difficulties)/sizeof(difficulties[0]) * (16 * 2 + 10); 
          for(int i = 0; i < sizeof(difficulties)/sizeof(difficulties[0]); i++) 
          {
            String difficulty = difficulties[i];
            int textWidth = difficulty.length() * 6 * 2; 
            int textHeight = 16 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = (tft.height() - totalTextHeight) / 2 + i*(textHeight + 10); 
            tft.setCursor(x, y); 
            if(i == difficultyon) 
            {
              tft.setTextColor(TFT_GREEN);
            } else 
            {
              tft.setTextColor(TFT_WHITE);
            }
            tft.println(difficulty); 
          }
        }
        if(digitalRead(BUTTON5_PINDOWN) == LOW && SubjectChosen==true && DifficultieChosen==false)
        {
          if(difficultyon < sizeof(difficulties)/sizeof(difficulties[0]) - 1) 
          {
            difficultyon++;
          } else 
          {
            difficultyon = 0; // muta la prima daca suntem sub ultima
          }
          tft.fillScreen(TFT_BLACK); 
          int totalTextHeight = sizeof(difficulties)/sizeof(difficulties[0]) * (16 * 2 + 10); 
          for(int i = 0; i < sizeof(difficulties)/sizeof(difficulties[0]); i++) 
          {
            String difficulty = difficulties[i];
            int textWidth = difficulty.length() * 6 * 2; 
            int textHeight = 16 * 2; 
            int x = (tft.width() - textWidth) / 2;
            int y = (tft.height() - totalTextHeight) / 2 + i*(textHeight + 10); 
            tft.setCursor(x, y); 
            if(i == difficultyon) 
            {
              tft.setTextColor(TFT_GREEN);
            } else 
            {
              tft.setTextColor(TFT_WHITE);
            }
            tft.println(difficulty); 
          }
        }
        if(digitalRead(BUTTON5_PINENTER) == LOW && SubjectChosen==true && DifficultieChosen==false)
        {
          DifficultieChosen=true;
          finalDifficulty=difficultyon;
        } 
        bool ScreenWipe3=false;
        //random index 
        int questionIndex[5] = {0, 1, 2, 3, 4};

        // Random
        for (int i = 4; i > 0; i--) {
          int j = random(i + 1);
          int temp = questionIndex[i];
          questionIndex[i] = questionIndex[j];
          questionIndex[j] = temp;
        }
        if(DifficultieChosen==true && SubjectChosen==true)
        {
          if(ScreenWipe3==false)
          {
            tft.fillScreen(0x0000);
            ScreenWipe3=true;
          }
          if(finalSubjct == 1) // mate
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, math_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, math_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, math_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
          if(finalSubjct == 0) //istorie
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, history_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, history_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, history_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
          if(finalSubjct == 2) // stiinte
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, science_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, science_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, science_hard, sizeof(math_easy));                                           
              question_display(temp_struct);
            }
          }
          if(finalSubjct == 3) // geografie                                                                                
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, geography_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, geography_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, geography_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
           if(finalSubjct == 4) // literatura
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, literature_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, literature_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, literature_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
           if(finalSubjct == 5) // arta
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, art_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, art_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, art_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
           if(finalSubjct == 6) // sporturi
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, sports_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, sports_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, sports_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
           if(finalSubjct == 7) // music
          {
            if(finalDifficulty == 0)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, music_easy, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 1)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, music_medium, sizeof(math_easy));
              question_display(temp_struct);
            }
            if(finalDifficulty == 2)
            {
              Question temp_struct[5];
              memcpy_P(temp_struct, music_hard, sizeof(math_easy));
              question_display(temp_struct);
            }
          }
      }
    }
  }
}
