#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Hero
{
    private:
    string name;
    int strength;
    int courage;

    public:
    Hero(string hero_name)
    {
        name = hero_name;
        strength = rand() % 10 +1;
        courage = rand() % 10 + 1;
    }
    string get_name() const
{
    return name;
}

int get_strength() const
{
    return strength;
}

int get_courage() const
{
    return courage;
}

void set_courage(int new_courage)
{
    courage = new_courage;

    if (courage < 0)
    {
        courage = 0;
    }
}

void train(int hours)
{
    strength += hours * 2;
}

void therapy()
{
    int courage_gain = rand() % 5 + 1;
    courage += courage_gain;
}
};
void send_on_quest(Hero& hero)
{
    int chance = rand() % 100 + 1;
    int strength = hero.get_strength();
    int courage_loss;
    string result;
    if (chance <= strength * 5)
{
    result = "success";
    courage_loss = 1;
}
else if (chance <= strength * 5 + 30)
{
    result = "neutral result";
    courage_loss = 2;
}
else
{
    result = "failure";
    courage_loss = 4;
}

hero.set_courage(hero.get_courage() - courage_loss);

cout << hero.get_name() << " had a " << result << " on the quest." << endl;
}

int main()
{
    srand(time(0));
    Hero hero_one("Arthur");
Hero hero_two("Diana");
Hero hero_three("Miles");

cout << hero_one.get_name() << " has strength " << hero_one.get_strength()
     << " and courage " << hero_one.get_courage() << "." << endl;

cout << hero_two.get_name() << " has strength " << hero_two.get_strength()
     << " and courage " << hero_two.get_courage() << "." << endl;

cout << hero_three.get_name() << " has strength " << hero_three.get_strength()
     << " and courage " << hero_three.get_courage() << "." << endl;

cout << endl;

hero_one.train(3);
hero_two.train(2);
hero_three.therapy();

send_on_quest(hero_one);
send_on_quest(hero_two);
send_on_quest(hero_three);

send_on_quest(hero_one);
send_on_quest(hero_two);
send_on_quest(hero_three);

cout << endl;

cout << hero_one.get_name() << " now has strength " << hero_one.get_strength()
     << " and courage " << hero_one.get_courage() << "." << endl;

cout << hero_two.get_name() << " now has strength " << hero_two.get_strength()
     << " and courage " << hero_two.get_courage() << "." << endl;

cout << hero_three.get_name() << " now has strength " << hero_three.get_strength()
     << " and courage " << hero_three.get_courage() << "." << endl;

return 0;
}