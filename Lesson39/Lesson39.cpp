#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>

using namespace std;

struct Date {
    int day;
    int month;
    int year;
};

class Debtor {
public:
    string FullName;
    Date BirthDay;
    string Phone;
    string Email;
    string Address;
    int Debt;

    Debtor(string fullname, Date birthDay, string phone, string email, string address, int debt)
        : FullName(fullname), BirthDay(birthDay), Phone(phone), Email(email), Address(address), Debt(debt) {
    }

    void Print() const {
        cout << FullName << " | "
            << BirthDay.day << "/" << BirthDay.month << "/" << BirthDay.year << " | "
            << Phone << " | " << Email << " | " << Address << " | Borc: " << Debt << "\n";
    }
};

string GetLastName(string fullname) {
    size_t lastSpace = fullname.find_last_of(" ");
    if (lastSpace != string::npos) {
        return fullname.substr(lastSpace + 1);
    }
    return fullname;
}

int main() {
    vector<Debtor> debtors = {
        Debtor("Shirley T. Qualls", {30, 3, 1932}, "530-662-7732", "ShirleyTQualls@teleworm.us", "3565 Eagles Nest Drive Woodland, CA 95695", 2414),
        Debtor("Danielle W. Grier", {18, 10, 1953}, "321-473-4178", "DanielleWGrier@rhyta.com", "1973 Stoneybrook Road Maitland, FL 32751", 3599),
        Debtor("Connie W. Lemire", {18, 6, 1963}, "828-321-3751", "ConnieWLemire@rhyta.com", "2432 Hannah Street Andrews, NC 28901", 1219),
        Debtor("Coy K. Adams", {1, 3, 1976}, "410-347-1307", "CoyKAdams@dayrep.com", "2411 Blue Spruce Lane Baltimore, MD 21202", 3784),
        Debtor("Bernice J. Miles", {1, 6, 1988}, "912-307-6797", "BerniceJMiles@armyspy.com", "4971 Austin Avenue Savannah, GA 31401", 4060),
        Debtor("Bob L. Zambrano", {28, 2, 1990}, "706-446-1649", "BobLZambrano@armyspy.com", "2031 Limer Street Augusta, GA 30901", 6628),
        Debtor("Adam D. Bartlett", {6, 5, 1950}, "650-693-1758", "AdamDBartlett@rhyta.com", "2737 Rardin Drive San Jose, CA 95110", 5412),
        Debtor("Pablo M. Skinner", {26, 8, 1936}, "630-391-2034", "PabloMSkinner@armyspy.com", "16 Fraggle Drive Hickory Hills, IL 60457", 11097),
        Debtor("Dorothy J. Brown", {9, 7, 1971}, "270-456-3288", "DorothyJBrown@rhyta.com", "699 Harper Street Louisville, KY 40202", 7956),
        Debtor("Larry A. Miracle", {22, 5, 1998}, "301-621-3318", "LarryAMiracle@jourrapide.com", "2940 Adams Avenue Columbia, MD 21044", 7150),
        Debtor("Donna B. Maynard", {26, 1, 1944}, "520-297-0575", "DonnaBMaynard@teleworm.us", "4821 Elk Rd Little Tucson, AZ 85704", 2910),
        Debtor("Jessica J. Stoops", {22, 4, 1989}, "360-366-8101", "JessicaJStoops@dayrep.com", "2527 Terra Street Custer, WA 98240", 11805),
        Debtor("Audry M. Styles", {7, 2, 1937}, "978-773-4802", "AudryMStyles@jourrapide.com", "151 Christie Way Marlboro, MA 01752", 1001),
        Debtor("Violet R. Anguiano", {4, 11, 1958}, "585-340-7888", "VioletRAnguiano@dayrep.com", "1460 Walt Nuzum Farm Road Rochester, NY 14620", 9128),
        Debtor("Charles P. Segundo", {21, 10, 1970}, "415-367-3341", "CharlesPSegundo@dayrep.com", "1824 Roosevelt Street Fremont, CA 94539", 5648),
        Debtor("Paul H. Sturtz", {15, 9, 1944}, "336-376-1732", "PaulHSturtz@dayrep.com", "759 Havanna Street Saxapahaw, NC 27340", 10437),
        Debtor("Doris B. King", {10, 10, 1978}, "205-231-8973", "DorisBKing@rhyta.com", "3172 Bedford Street Birmingham, AL 35203", 7230),
        Debtor("Deanna J. Donofrio", {16, 4, 1983}, "952-842-7576", "DeannaJDonofrio@rhyta.com", "1972 Orchard Street Bloomington, MN 55437", 515),
        Debtor("Martin S. Malinowski", {17, 1, 1992}, "765-599-3523", "MartinSMalinowski@dayrep.com", "3749 Capitol Avenue New Castle, IN 47362", 1816),
        Debtor("Melissa R. Arner", {24, 5, 1974}, "530-508-7328", "MelissaRArner@armyspy.com", "922 Hill Croft Farm Road Sacramento, CA 95814", 5037),
        Debtor("Kelly G. Hoffman", {22, 9, 1969}, "505-876-8935", "KellyGHoffman@armyspy.com", "4738 Chapmans Lane Grants, NM 87020", 7755),
        Debtor("Doyle B. Short", {15, 6, 1986}, "989-221-4363", "DoyleBShort@teleworm.us", "124 Wood Street Saginaw, MI 48607", 11657),
        Debtor("Lorrie R. Gilmore", {23, 12, 1960}, "724-306-7138", "LorrieRGilmore@teleworm.us", "74 Pine Street Pittsburgh, PA 15222", 9693),
        Debtor("Lionel A. Cook", {16, 4, 1972}, "201-627-5962", "LionelACook@jourrapide.com", "29 Goldleaf Lane Red Bank, NJ 07701", 2712),
        Debtor("Charlene C. Burke", {18, 1, 1990}, "484-334-9729", "CharleneCBurke@armyspy.com", "4686 Renwick Drive Philadelphia, PA 19108", 4016),
        Debtor("Tommy M. Patton", {30, 6, 1981}, "774-571-6481", "TommyMPatton@rhyta.com", "748 Rockford Road Westborough, MA 01581", 349),
        Debtor("Kristin S. Bloomer", {16, 6, 1944}, "443-652-0734", "KristinSBloomer@dayrep.com", "15 Hewes Avenue Towson, MD 21204", 9824),
        Debtor("Daniel K. James", {10, 11, 1997}, "801-407-4693", "DanielKJames@rhyta.com", "3052 Walton Street Salt Lake City, UT 84104", 8215),
        Debtor("Paula D. Henry", {6, 9, 1976}, "618-378-5307", "PaulaDHenry@rhyta.com", "3575 Eagle Street Norris City, IL 62869", 5766),
        Debtor("Donna C. Sandoval", {13, 12, 1947}, "540-482-5463", "DonnaCSandoval@rhyta.com", "675 Jehovah Drive Martinsville, VA 24112", 8363),
        Debtor("Robert T. Taylor", {17, 8, 1932}, "270-596-6442", "RobertTTaylor@armyspy.com", "2812 Rowes Lane Paducah, KY 42001", 7785),
        Debtor("Donna W. Alamo", {9, 12, 1948}, "978-778-2533", "DonnaWAlamo@teleworm.us", "4367 Christie Way Marlboro, MA 01752", 10030),
        Debtor("Amy R. Parmer", {19, 5, 1995}, "480-883-4934", "AmyRParmer@armyspy.com", "85 Elmwood Avenue Chandler, AZ 85249", 5347),
        Debtor("Newton K. Evans", {8, 10, 1986}, "303-207-9084", "NewtonKEvans@rhyta.com", "3552 Columbia Road Greenwood Village, CO 80111", 9838),
        Debtor("Kathleen C. Chaney", {5, 1, 1949}, "605-245-3513", "KathleenCChaney@rhyta.com", "316 Elsie Drive Fort Thompson, SD 57339", 1672),
        Debtor("Manuel C. Johnson", {23, 2, 1957}, "606-247-2659", "ManuelCJohnson@jourrapide.com", "4146 May Street Sharpsburg, KY 40374", 9195),
        Debtor("Carla A. Creagh", {21, 11, 1988}, "614-307-8974", "CarlaACreagh@dayrep.com", "3106 Bates Brothers Road Columbus, OH 43215", 11271),
        Debtor("Norma M. New", {18, 5, 1988}, "857-492-8703", "NormaMNew@jourrapide.com", "965 Metz Lane Woburn, MA 01801", 9761),
        Debtor("Roy D. Green", {27, 1, 1983}, "308-340-5981", "RoyDGreen@jourrapide.com", "401 Romrog Way Grand Island, NE 68801", 10771),
        Debtor("Cristy J. Jensen", {2, 11, 1935}, "440-626-9550", "CristyJJensen@jourrapide.com", "2177 Harley Vincent Drive Cleveland, OH 44113", 5205),
        Debtor("Nancy J. Fergerson", {10, 6, 1993}, "219-987-8498", "NancyJFergerson@dayrep.com", "3584 Jadewood Drive Demotte, IN 46310", 1276),
        Debtor("Dave N. Rodriguez", {21, 1, 1938}, "214-540-2499", "DaveNRodriguez@rhyta.com", "1890 Poco Mas Drive Dallas, TX 75247", 9132),
        Debtor("James E. Denning", {4, 5, 1988}, "504-289-8640", "JamesEDenning@jourrapide.com", "1444 Rose Avenue Metairie, LA 70001", 8176),
        Debtor("Richard M. Thomas", {13, 2, 1972}, "510-735-3359", "RichardMThomas@jourrapide.com", "4454 Green Avenue Oakland, CA 94609", 7875),
        Debtor("Lakisha R. Forrest", {1, 12, 1973}, "334-830-1181", "LakishaRForrest@armyspy.com", "3121 Quarry Drive Montgomery, AL 36117", 3088),
        Debtor("Pamela H. Beauchamp", {20, 11, 1959}, "801-559-6347", "PamelaHBeauchamp@jourrapide.com", "3239 Tori Lane Salt Lake City, UT 84104", 6588)
    };

    int currentYear = 2026;

    // 2) rhyta.com ve ya dayrep.com domenlerinde emaili olanlar
    cout << "--- Task 2 ---\n";
    for (const auto& d : debtors) {
        if (d.Email.find("rhyta.com") != string::npos || d.Email.find("dayrep.com") != string::npos) {
            d.Print();
        }
    }

    // 3) Yashi 26-dan 36-ya qeder olanlar
    cout << "\n--- Task 3 ---\n";
    for (const auto& d : debtors) {
        int age = currentYear - d.BirthDay.year;
        if (age >= 26 && age <= 36) d.Print();
    }

    // 4) Borcu 5000-den cox olmayanlar
    cout << "\n--- Task 4 ---\n";
    for (const auto& d : debtors) {
        if (d.Debt <= 5000) d.Print();
    }

    // 5) Adi 18 simvoldan cox olan ve nomresinde en az iki dene '7' olanlar
    cout << "\n--- Task 5 ---\n";
    for (const auto& d : debtors) {
        int count7 = 0;
        for (char c : d.Phone) if (c == '7') count7++;
        if (d.FullName.length() > 18 && count7 >= 2) d.Print();
    }

    // 7) Qishda anadan olanlar (12, 1, 2-ci aylar)
    cout << "\n--- Task 7 ---\n";
    for (const auto& d : debtors) {
        if (d.BirthDay.month == 12 || d.BirthDay.month == 1 || d.BirthDay.month == 2) d.Print();
    }

    // 8) Orta borcdan çox olanlar (Familyaya görə artan, borca görə azalan sıra)
    cout << "\n--- Task 8 ---\n";
    double totalDebtSum = 0;
    for (const auto& d : debtors) totalDebtSum += d.Debt;
    double averageDebt = totalDebtSum / debtors.size();

    vector<Debtor> task8_list;
    for (const auto& d : debtors) {
        if (d.Debt > averageDebt) task8_list.push_back(d);
    }
    sort(task8_list.begin(), task8_list.end(), [](const Debtor& a, const Debtor& b) {
        if (GetLastName(a.FullName) != GetLastName(b.FullName)) {
            return GetLastName(a.FullName) < GetLastName(b.FullName);
        }
        return a.Debt > b.Debt;
        });
    for (const auto& d : task8_list) d.Print();

    // 9) Telefon nomresinde 8 olmayanlarin familyası, yaşı və borcu
    cout << "\n--- Task 9 ---\n";
    for (const auto& d : debtors) {
        if (d.Phone.find('8') == string::npos) {
            cout << "Familya: " << GetLastName(d.FullName)
                << ", Yaş: " << (currentYear - d.BirthDay.year)
                << ", Borc: " << d.Debt << "\n";
        }
    }

    // 11) Adında və ya familyasında ən azı 3 eyni hərf olanlar (Əlifba sırası ilə)
    cout << "\n--- Task 11 ---\n";
    vector<Debtor> task11_list;
    for (const auto& d : debtors) {
        int letterCounts[256] = { 0 };
        bool match = false;
        for (char c : d.FullName) {
            if (isalpha(c)) {
                letterCounts[tolower(c)]++;
                if (letterCounts[tolower(c)] >= 3) {
                    match = true;
                    break;
                }
            }
        }
        if (match) task11_list.push_back(d);
    }
    sort(task11_list.begin(), task11_list.end(), [](const Debtor& a, const Debtor& b) {
        return a.FullName < b.FullName;
        });
    for (const auto& d : task11_list) d.Print();

    // 13) Ən çox borclunun doğulduğu il
    cout << "\n--- Task 13 ---\n";
    int yearCounts[3000] = { 0 };
    for (const auto& d : debtors) yearCounts[d.BirthDay.year]++;

    int maxCount = 0, mostCommonYear = 0;
    for (int i = 0; i < 3000; i++) {
        if (yearCounts[i] > maxCount) {
            maxCount = yearCounts[i];
            mostCommonYear = i;
        }
    }
    cout << "Ən çox doğulunan il: " << mostCommonYear << "\n";

    // 14) Borcu en boyuk olan 5 borclu
    cout << "\n--- Task 14 ---\n";
    vector<Debtor> task14_list = debtors;
    sort(task14_list.begin(), task14_list.end(), [](const Debtor& a, const Debtor& b) {
        return a.Debt > b.Debt;
        });
    for (size_t i = 0; i < 5 && i < task14_list.size(); i++) {
        task14_list[i].Print();
    }

    // 15) Ümumi borcların cəmi
    cout << "\n--- Task 15 ---\n";
    cout << "Ümumi borc: " << (int)totalDebtSum << "\n";

    // 16) 2-ci dünya müharibəsini görmüş şəxslər (1945 və əvvəl)
    cout << "\n--- Task 16 ---\n";
    for (const auto& d : debtors) {
        if (d.BirthDay.year <= 1945) d.Print();
    }

    // 18) Nömrəsində təkrarlanan rəqəm olmayanlar
    cout << "\n--- Task 18 ---\n";
    for (const auto& d : debtors) {
        set<char> digits;
        int digitCount = 0;
        for (char c : d.Phone) {
            if (isdigit(c)) {
                digitCount++;
                digits.insert(c);
            }
        }
        if (digitCount == digits.size()) {
            cout << "Ad: " << d.FullName << ", Telefon: " << d.Phone << ", Borc: " << d.Debt << "\n";
        }
    }

    // 19) Aylıq 500 AZN ödəməklə ad gününə qədər borcu bitirə bilənlər (May ayına əsasən)
    cout << "\n--- Task 19 ---\n";
    int currentMonth = 5;
    for (const auto& d : debtors) {
        int months = 0;
        if (d.BirthDay.month >= currentMonth) months = d.BirthDay.month - currentMonth;
        else months = (12 - currentMonth) + d.BirthDay.month;

        if (d.Debt <= months * 500) d.Print();
    }

    // 20) Adında və familyasında "smile" sözünün bütün hərfləri olanlar
    cout << "\n--- Task 20 ---\n";
    for (const auto& d : debtors) {
        string nameLower = d.FullName;
        for (char& c : nameLower) c = tolower(c);

        if (nameLower.find('s') != string::npos &&
            nameLower.find('m') != string::npos &&
            nameLower.find('i') != string::npos &&
            nameLower.find('l') != string::npos &&
            nameLower.find('e') != string::npos) {
            d.Print();
        }
    }

    return 0;
}