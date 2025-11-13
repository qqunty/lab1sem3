#include "sharedptrwithname.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/SharedPtr.h"
#include "../../MEPHILabsMyselfThirdSemester/FirstLaboratorySmartPointers/MEPHI_ThirdSemestr_Laba1_SmartPointers/TypesOfData/MyString.h"

template <typename Type> SharedPtrWithName<Type>::SharedPtrWithName(MyString Name, SharedPtr<Type> Pointer) : Name_(Name), Pointer_(Pointer) {}
template<typename Type> SharedPtrWithName<Type>::SharedPtrWithName(MyString Name) : Name_(Name) {}
template<typename Type> SharedPtrWithName<Type>::SharedPtrWithName() {}
