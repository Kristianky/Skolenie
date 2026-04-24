#include <iostream>
#include <vector>

enum class grocery_item
{
    milk = 100,
    apple = 230,
    banana = 120,
    orange = 50
};

std::ostream &operator<<(std::ostream &os, grocery_item rhs)
{
    std::underlying_type_t<grocery_item> value = std::underlying_type_t<grocery_item>(rhs);
    switch (rhs)
    {
    case grocery_item::milk:
        os << "Milk";
        break;
    case grocery_item::apple:
        os << "Apple";
        break;
    case grocery_item::banana:
        os << "Banana";
        break;
    case grocery_item::orange:
        os << "Orange";
        break;
    default:
        os << "Invalid item";
        break;
    }
    os << " : " << value;
    return os;
}

bool is_valid_grocery_item(grocery_item temp)
{
    switch (temp)
    {
    case grocery_item::milk:
    case grocery_item::apple:
    case grocery_item::banana:
    case grocery_item::orange:
        return true;
    default:
        return false;
    }
}

void display_grocery_list(const std::vector<grocery_item> &list)
{
    std::cout << "==========Grocery list==================\n";
    int valid_count{};
    int invalid_count{};
    for (const grocery_item &temp : list)
    {
        std::cout << temp << std::endl;
        if (is_valid_grocery_item(temp))
        {
            valid_count++;
        }
        else
            invalid_count++;
    }
    std::cout << "======================================\n";
    std::cout << "Valid items: " << valid_count << std::endl;
    std::cout << "Invalid items: " << invalid_count << std::endl;
    std::cout << "Total items: " << valid_count + invalid_count << std::endl;
}

void test1()
{
    std::vector<grocery_item> items;
    int computer{1000};
    items.push_back(grocery_item::apple);
    items.push_back(grocery_item::banana);
    items.push_back(grocery_item(computer));
    items.push_back(grocery_item::milk);

    display_grocery_list(items);
}

class player
{
    friend std::ostream &operator<<(std::ostream &os, const player &rhs);

public:
    enum class Mode
    {
        attack,
        defence,
        idle
    };
    enum class Direction
    {
        North,
        West,
        South,
        East
    };

    player(std::string name, Mode mode = Mode::idle, Direction direction = Direction::North)
        : name{name}, mode{mode}, direction{direction} {}

    std::string get_name() const { return name; }
    void set_name(std::string name_temp) { this->name = name_temp; }

    Mode get_mode() { return mode; }
    void set_mode(Mode mode_temp)
    {
        this->mode = mode_temp;
    }

    Direction get_direction() { return direction; }
    void set_direction(Direction direction_temp)
    {
        this->direction = direction_temp;
    }

private:
    std::string name;
    Mode mode;
    Direction direction;
};

std::string get_player_mode(const player::Mode mode)
{
    std::string result;
    switch (mode)
    {
    case player::Mode::attack:
        result = "Attack";
        break;
    case player::Mode::defence:
        result = "Defence";
        break;
    case player::Mode::idle:
        result = "Idle";
        break;
    default:
        result = "Unknown mode";
        break;
    }
    return result;
}

std::string get_direction(const player::Direction direction)
{
    std::string result;
    switch (direction)
    {
    case player::Direction::East:
        result = "East";
        break;
    case player::Direction::North:
        result = "North";
        break;
    case player::Direction::South:
        result = "South";
        break;
    case player::Direction::West:
        result = "West";
        break;
    }
    return result;
}

std::ostream &operator<<(std::ostream &os, const player &rhs)
{
    os << "Player name: " << rhs.get_name() << std::endl
       << "Player mode: " << get_player_mode(rhs.mode) << std::endl
       << "Player direction: " << get_direction(rhs.direction) << std::endl;
    return os;
}

void test2()
{
    std::cout << "======test 2=====================\n";
    player p1{"Kiko", player::Mode::attack, player::Direction::North};
    player p2{"Kika", player::Mode::defence, player::Direction::East};
    player p3{"Mama", player::Mode::idle, player::Direction::South};

    std::cout << p1 << std::endl;
    std::cout << p2 << std::endl;
    std::cout << p3 << std::endl;
}

int main()
{
    test1();
    test2();
    return 0;
}