#include "header.h";



void jingle()
{
    Beep(640, 200);
    Beep(640, 100);
    Beep(860, 150);
    Beep(980, 200);
}



void Bjingle()
{
    Beep(300, 100);
    Beep(300, 100);
    Beep(300, 100);
    Beep(300, 100);
}



void intro()
{
    wall();
    cout << "Hello Memaw! I wrote this message for you to get you started on your scavenger hunt." << endl;
    enterBuff();
    wall();
    cout << "You will be given seven objectives in and outside the house where you must find your presents." << endl;
    enterBuff();
    wall();
    cout << "You will select each of these objectives in any order you want." << endl;
    enterBuff();
    wall();
    cout << "Enjoy and have fun!" << endl;
    cout << endl;
    enterBuff();
    wall();
    jingle();
}



void enterBuff()
{
    string enter = "Press Enter to Continue.";

    cout << endl;
    cout << enter;
    cout << endl;
    cin.get();
}



void displayChoices(int list[])
{
    int val = 0, tracker = 0;

    if (list[0] == 0)
    {
        cout << "Objective 1: Numbers" << endl;
        cout << endl;
    }

    if (list[1] == 0)
    {
        cout << "Objective 2: Ashton" << endl;
        cout << endl;
    }

    if (list[2] == 0)
    {
        cout << "Objective 3: Grandpa" << endl;
        cout << endl;
    }

    if (list[3] == 0)
    {
        cout << "Objective 4: Beetles" << endl;
        cout << endl;
    }

    if (list[4] == 0)
    {
        cout << "Objective 5: Golf" << endl;
        cout << endl;
    }

    if (list[5] == 0)
    {
        cout << "Objective 6: Pickleball" << endl;
        cout << endl;
    }

    if (list[6] == 0)
    {
        cout << "Objective 7: Random" << endl;
        cout << endl;
    }

    cout << endl;
    cout << "Type a number 1-7 to choose which objective to complete." << endl;
    cout << endl;
    cin >> val;
    cout << endl;


    if (val == 1 && list[0] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 1 Chosen!" << endl;
        numbers();
        list[0] = 1;
    }

    else if (val == 2 && list[1] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 2 Chosen!" << endl;
        ashton();
        list[1] = 1;
    }

    else if (val == 3 && list[2] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 3 Chosen!" << endl;
        grandpa();
        list[2] = 1;
    }

    else if (val == 4 && list[3] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 4 Chosen!" << endl;
        beetles();
        list[3] = 1;
    }

    else if (val == 5 && list[4] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 5 Chosen!" << endl;
        golf();
        list[4] = 1;
    }

    else if (val == 6 && list[5] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 6 Chosen!" << endl;
        pickleball();
        list[5] = 1;
    }

    else if (val == 7 && list[6] == 0)
    {
        cout << endl;
        wall();
        cout << "Objective 7 Chosen!" << endl;
        random();
        list[6] = 1;
    }

    for (int i = 0; i < 7; i++)
    {
        if (list[i] == 1)
        {
            tracker++;
        }
    }

    if (tracker != 7)
    {
        wall();
        displayChoices(list);
    }

    else
    {
        cout << endl;
        cout << "Congrats! You completed the list." << endl;
        cout << "But first, one more thing for you to see." << endl;
        enterBuff();
        cin.get();

        memawPoem();
    }
}



void wall()
{
    for (int i = 0; i < 50; i++)
    {
        cout << endl;
    }
}



void numbers()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    int ans = 0, tracker = 0;


    hintDisplay1(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (ans != 300)
    {
        cout << "What is the answer to 25 x 12?" << endl;
        cin >> ans;

        if (ans != 300)
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay1(hint1, hint2, hint3);
    ans = 99;
    cout << endl;

    //hint2
    while (ans != 0)
    {
        cout << "Give me a number that is neither even or odd." << endl;
        cin >> ans;

        if (ans != 0)
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay1(hint1, hint2, hint3);
    ans = 99;
    cout << endl;

    //hint3
    cout << endl;

    cout << "Type 1, then enter, 11 times." << endl;

    while (tracker != 11)
    {
        cin >> ans;
        if (ans == 1)
        {
            tracker++;
        }
    }

    jingle();
    hint3 = 1;

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay1(hint1, hint2, hint3);
    ans = 99;
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void hintDisplay1(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Somewhere upon a board.";
    }

    if (hint2)
    {
        shint2 = " A place where coins slumber.";
    }

    if (hint3)
    {
        shint3 = " Where clothes and hangers live.";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void ashton()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';



    hintDisplay2(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'c')
    {
        cout << "How many semesters has Ashton been in college?" << endl;

        cout << "a. 3" << endl;
        cout << "b. 2" << endl;
        cout << "c. 5" << endl;
        cout << "d. 7,234,251" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay2(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'a')
    {
        cout << "What is Ashton's favorite video game?" << endl;

        cout << "a. Sonic Colors (2010)" << endl;
        cout << "b. Overwatch 2 (2022)" << endl;
        cout << "c. Warframe (2015)" << endl;
        cout << "d. Kirby's Dreamland (1992)" << endl;
        cin >> item;

        if (item != 'a')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay2(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'd')
    {
        cout << "Which of these is NOT the name of one of Ashton's friends?" << endl;

        cout << "a. Devin" << endl;
        cout << "b. Dante" << endl;
        cout << "c. Maverick" << endl;
        cout << "d. Kevin" << endl;
        cin >> item;

        if (item != 'd')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay2(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void hintDisplay2(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";
    
    if (hint1)
    {
        shint1 = " Somewhere rarely visited.";
    }

    if (hint2)
    {
        shint2 = " Turning off sprinklers.";
    }

    if (hint3)
    {
        shint3 = " A space above a space.";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void hintDisplay3(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Computer.";
    }

    if (hint2)
    {
        shint2 = " Calculator.";
    }

    if (hint3)
    {
        shint3 = " Elf on a _____.";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void memawPoem()
{
    cout << "For the days long numbered," << endl;
    cout << "and the years gone by, " << endl;
    cout << "my love for you has always been" << endl;
    cout << "in the air and flying high. " << endl;
    cout << endl;
    cout << "Read this note if you'd please," << endl;
    cout << "for my needs and maybe yours." << endl;
    cout << "The world has been a wondrous place," << endl;
    cout << "With your loving hand to guide my tours." << endl;
    cout << endl;
    cout << "With every step I take today," << endl;
    cout << "I glimpse into people's other ways." << endl;
    cout << "My walks began a confusing thing," << endl;
    cout << "But your step with mine I found a bell's ring." << endl;
    cout << endl;
    cout << "And as my hair grew, and was cut again," << endl;
    cout << "Springs and Winters etched into the ground. " << endl;
    cout << "My great many sins have been forgiven," << endl;
    cout << "I wish to give credit to the guiding bird's sound." << endl;
    cout << endl;
    cout << "Thank you Memaw, for taking my hand," << endl;
    cout << "In this journey to distant light." << endl;
    cout << "The world will know of how you tended the sand," << endl;
    cout << "I will show them how you dressed me in white." << endl;
    cout << endl;
    cout << "I love you Memaw, now and always." << endl;
    cout << "Thank you for everything and your continued displays." << endl;
    cout << endl;
    cout << "Of love for your husband who loves you dearly," << endl;
    cout << "And your grandson that cherishes you sincerely." << endl;
}



void grandpa()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';



    hintDisplay3(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'd')
    {
        cout << "How many jobs has Grandpa had in his entire career?" << endl;

        cout << "a. 6" << endl;
        cout << "b. 8" << endl;
        cout << "c. 3" << endl;
        cout << "d. 4" << endl;
        cin >> item;

        if (item != 'd')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay3(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'b')
    {
        cout << "What is Grandpa's favorite food?" << endl;

        cout << "a. Chicken Teriyaki" << endl;
        cout << "b. Chile Rellanos" << endl;
        cout << "c. Reese's Cups" << endl;
        cout << "d. Steel Rebar" << endl;
        cin >> item;

        if (item != 'b')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay3(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'c')
    {
        cout << "What is grandpa's favorite sports team?" << endl;

        cout << "a. Denver Broncos" << endl;
        cout << "b. Chicago Bears" << endl;
        cout << "c. Michigan Wolverines" << endl;
        cout << "d. Detroit Pistons" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay3(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void hintDisplay4(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Expensive";
    }

    if (hint2)
    {
        shint2 = " Top of";
    }

    if (hint3)
    {
        shint3 = " Big Room";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void beetles()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';



    hintDisplay4(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'a')
    {
        cout << "Who is the oldest living member of the Beetles?" << endl;

        cout << "a. Ringo Starr" << endl;
        cout << "b. Paul McCartney" << endl;
        cout << "c. John Lennon" << endl;
        cout << "d. George Harrison" << endl;
        cin >> item;

        if (item != 'a')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay4(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'd')
    {
        cout << "What was John Lennon's first instrument?" << endl;

        cout << "a. Guitar" << endl;
        cout << "b. Piano" << endl;
        cout << "c. Harmonica" << endl;
        cout << "d. Banjo" << endl;
        cin >> item;

        if (item != 'd')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay4(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'c')
    {
        cout << "What Beetles song almost went unreleased?" << endl;

        cout << "a. Lucy in the Sky with Diamonds (1967)" << endl;
        cout << "b. I Want to Hold Your Hand (1963)" << endl;
        cout << "c. Yesterday (1965)" << endl;
        cout << "d. Let it Be (1970)" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay4(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void hintDisplay5(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Delicious";
    }

    if (hint2)
    {
        shint2 = " Cabinet";
    }

    if (hint3)
    {
        shint3 = " 21+";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void hintDisplay6(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Warm";
    }

    if (hint2)
    {
        shint2 = " Box";
    }

    if (hint3)
    {
        shint3 = " Sheet";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void hintDisplay7(bool hint1, bool hint2, bool hint3)
{
    string shint1 = " <message hidden>", shint2 = " <message hidden>", shint3 = " <message hidden>";

    if (hint1)
    {
        shint1 = " Tired";
    }

    if (hint2)
    {
        shint2 = " Coffee";
    }

    if (hint3)
    {
        shint3 = " Nightstand";
    }

    cout << "Hint #1:" << shint1;
    cout << endl;
    cout << "Hint #2:" << shint2;
    cout << endl;
    cout << "Hint #3:" << shint3;
    cout << endl;
}



void pickleball()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';



    hintDisplay6(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'b')
    {
        cout << "What year was pickleball created in?" << endl;

        cout << "a. 1982" << endl;
        cout << "b. 1965" << endl;
        cout << "c. 1990" << endl;
        cout << "d. 1830" << endl;
        cin >> item;

        if (item != 'b')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay6(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'd')
    {
        cout << "Where was pickleball founded?" << endl;

        cout << "a. British Colombia" << endl;
        cout << "b. Britian" << endl;
        cout << "c. Florida" << endl;
        cout << "d. Washington" << endl;
        cin >> item;

        if (item != 'd')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay6(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'c')
    {
        cout << "How many countries is pickleball widely played in?" << endl;

        cout << "a. 15" << endl;
        cout << "b. 200" << endl;
        cout << "c. 70" << endl;
        cout << "d. 4" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay6(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void golf()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';

    hintDisplay5(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'a')
    {
        cout << "What is a double eagle also known as?" << endl;

        cout << "a. Albatross" << endl;
        cout << "b. Bogey" << endl;
        cout << "c. Condor" << endl;
        cout << "d. Eagle" << endl;
        cin >> item;

        if (item != 'a')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay5(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'c')
    {
        cout << "Which club among these is typically the heaviest?" << endl;

        cout << "a. Fairway Woods" << endl;
        cout << "b. Mid Irons" << endl;
        cout << "c. Driver" << endl;
        cout << "d. Wedges" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay5(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'a')
    {
        cout << "What language did the term 'golf' originate?" << endl;

        cout << "a. Dutch" << endl;
        cout << "b. German" << endl;
        cout << "c. Scottish" << endl;
        cout << "d. Turkish" << endl;
        cin >> item;

        if (item != 'a')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay5(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}



void random()
{
    bool hint1 = 0, hint2 = 0, hint3 = 0;
    char item = 'k';



    hintDisplay6(hint1, hint2, hint3);

    //hint1
    cout << endl;

    while (item != 'b')
    {
        cout << "Who is the youngest president in American history?" << endl;

        cout << "a. Barak Obama" << endl;
        cout << "b. Theodore Roosevelt" << endl;
        cout << "c. John Adams" << endl;
        cout << "d. Bill Clinton" << endl;
        cin >> item;

        if (item != 'b')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint1 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay7(hint1, hint2, hint3);
    cout << endl;

    //hint2
    cout << endl;

    while (item != 'c')
    {
        cout << "How many tarot cards are hanging on Ashton's bedroom wall?" << endl;

        cout << "a. 9" << endl;
        cout << "b. 64" << endl;
        cout << "c. 20" << endl;
        cout << "d. 32" << endl;
        cin >> item;

        if (item != 'c')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint2 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay7(hint1, hint2, hint3);
    cout << endl;
    //hint3
    cout << endl;

    while (item != 'a')
    {
        cout << "What country has had the worst inflation of currency at a given time in their history?" << endl;

        cout << "a. Hungary" << endl;
        cout << "b. United Statees" << endl;
        cout << "c. Germany" << endl;
        cout << "d. Japan" << endl;
        cin >> item;

        if (item != 'a')
        {
            wall();
            Bjingle();
            cout << endl;
            cout << "Answer Incorrect!";
            cout << endl;
        }
    }

    jingle();
    hint3 = 1;
    item = 'k';

    wall();
    cout << "Answer Correct!" << endl;
    hintDisplay7(hint1, hint2, hint3);
    cout << endl;

    cout << "Go find your gift, and press enter three times to continue!" << endl;
    cin.get();
    cin.get();
    cin.get();
    cin.get();
}