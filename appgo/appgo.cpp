// appgo.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <windows.h>

DWORD WINAPI Word(LPVOID Path) {
   system("\"C:\\Program Files\\Microsoft Office\\root\\Office16\\WINWORD.EXE\"");
 
   return 0;
}
DWORD WINAPI Excel(LPVOID Path) {
    system("\"C:\\Program Files\\Microsoft Office\\root\\Office16\\EXCEL.EXE\"");
 
    return 0;
}
DWORD WINAPI Mspaint(LPVOID Path) {
    system("\"C:\\WINDOWS\\system32\\mspaint.exe\"");
    

    return 0;
}
DWORD WINAPI Notepad(LPVOID Path) {
    system("\"C:\\WINDOWS\\system32\\notepad.exe\"");
   
    return 0;

}
int main()
{
    HANDLE hThreadWord;
    DWORD IDThreadWord;
    HANDLE hThreadExcel;
    DWORD IDThreadExcel;
    HANDLE hThreadPaint;
    DWORD IDThreadPaint;
    HANDLE hThreadNotepad;
    DWORD IDThreadNotepad;
    char path[] ="\"C:\\Program Files\\Microsoft Office\\root\\Office16\\WINWORD.EXE\"";
    hThreadWord = CreateThread(NULL, 0, Word, path, 0, &IDThreadWord);
    hThreadExcel = CreateThread(NULL, 0, Excel, path, 0, &IDThreadExcel);
    hThreadPaint = CreateThread(NULL, 0, Mspaint, path, 0, &IDThreadPaint);
    hThreadNotepad = CreateThread(NULL, 0, Notepad, path, 0, &IDThreadNotepad);
    WaitForSingleObject(hThreadWord, INFINITE);
    WaitForSingleObject(hThreadExcel, INFINITE);
    WaitForSingleObject(hThreadPaint, INFINITE);
    WaitForSingleObject(hThreadNotepad, INFINITE);
    CloseHandle(hThreadWord);
    CloseHandle(hThreadExcel);
    CloseHandle(hThreadPaint);
    CloseHandle(hThreadNotepad);
    }

// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
