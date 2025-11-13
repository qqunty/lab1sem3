#include "mainwindow.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/SharedPtr.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/UniqPtr.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/WeakPtr.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/TypesOfData/MyString.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/Sequence/ArraySequence.h"
#include "sharedptrwithname.h"
#include "uniqptrwithname.h"
#include "weakptrwithname.h"
#include "UIClassInt.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    UIClassInt UI;

    return a.exec();
}
