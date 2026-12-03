#include <fstream>
#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    vector<vector<int>> dictionary;

    // Open the text file for reading
    std::ifstream f("day01.txt");

    // Check if the file was opened successfully
    if (!f.is_open()) {
        std::cerr << "Error opening the file!";
        return 1;
    }

    std::string temp;
    // Read each line from the file
    while (std::getline(f, temp))
    {
        if(dictionary.empty())
        {
            dictionary.push_back({stoi(temp), 1});
        }

        for(int i = 0; i < dictionary.size(); i++)
        {
            if(dictionary[i][0] == stoi(temp))
            {
                dictionary[i][1]++;
                break;
            }

            if(i+1 == dictionary.size()){
                cout << temp + " NOT FOUND" << endl;
                dictionary.push_back({stoi(temp), 1});
            }
        }
    }


    for(int i = 0; i < dictionary.size(); i++)
    {
        cout << dictionary[i][0] << " was found " << dictionary[i][1] << " times" << endl;
    }

    cout << "====================================" << endl;
    std::sort(dictionary.begin(), dictionary.end(),
          [](const std::vector<int>& a, const std::vector<int>& b) {
                return a[1] < b[1];
        });
    
    for(int i = 0; i < dictionary.size(); i++)
    {
        cout << dictionary[i][0] << " was found " << dictionary[i][1] << " times" << endl;
    }

     // Close the file
    f.close();

    int totalValue = 1;

    for(int i = 0; i < 3; i++){
        int tempval = dictionary[i][0];
        totalValue *= tempval;
    }

    cout << totalValue << endl;
}