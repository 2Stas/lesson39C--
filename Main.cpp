#include "pch.h"
#include "EventDemo.h"

using namespace System;
using namespace lesson39;

using namespace System::Windows::Forms;


[STAThreadAttribute]
int main()
{
    Application::EnableVisualStyles;
    Application::SetCompatibleTextRenderingDefault;
    Application::Run(gcnew EventDemo());

}