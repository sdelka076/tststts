//
// Group: LogicData
// Total functions: 48
//

//----- (00000000001A2778) ----------------------------------------------------
__int64 __fastcall LogicData::getParentTableName(__int64 a1)
{
  return (*(**(a1 + 16) + 24LL))(*(a1 + 16));
}

//----- (00000000001A27C8) ----------------------------------------------------
__int64 __fastcall LogicData::getAndAssertBooleanColumnIndex(__int64 a1, __int64 a2)
{
  unsigned int ColumnIndexByName; // w19

  ColumnIndexByName = CSVTable::getColumnIndexByName(a1, a2);
  if ( CSVTable::getColumnType(a1, ColumnIndexByName) != 2 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return ColumnIndexByName;
}

//----- (00000000001A851C) ----------------------------------------------------
void *__fastcall LogicData::getTID(__int64 a1)
{
  return CSVRow::getValueAt(*(a1 + 8), *(a1 + 36));
}

//----- (000000000022A154) ----------------------------------------------------
void *__fastcall LogicData::getValueAt(__int64 a1, int a2)
{
  if ( a2 == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getValueAt(*(a1 + 8), a2);
}

//----- (000000000022B414) ----------------------------------------------------
double __fastcall LogicData::destruct(__int64 a1)
{
  double result; // d0

  String::operator=(a1 + 48, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  String::operator=(a1 + 64, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  *(a1 + 32) = 0;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  *(a1 + 36) = 0xFFFFFFFFLL;
  *(a1 + 80) = 0;
  *&result = 0xFFFFFFFFLL;
  return result;
}

//----- (000000000023ABE0) ----------------------------------------------------
bool __fastcall LogicData::hasTID(__int64 a1)
{
  int ColumnIndexByName; // w0
  _BOOL8 result; // x0

  result = 1;
  if ( *(a1 + 36) == -1 )
  {
    ColumnIndexByName = CSVRow::getColumnIndexByName(*(a1 + 8), &ATTRIBUTE_TID);
    *(a1 + 36) = ColumnIndexByName;
    if ( ColumnIndexByName == -1 )
      return 0;
  }
  return result;
}

//----- (000000000024BFAC) ----------------------------------------------------
__int64 __fastcall LogicData::getIconSWF(__int64 a1)
{
  return a1 + 48;
}

//----- (000000000025F6D4) ----------------------------------------------------
void *__fastcall LogicData::getValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndex; // w21
  int v8; // [xsp+0h] [xbp-40h]
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 0 || *(a1 + 40) <= a3 )
  {
    String::format(v9, "Invalid array index %d/%d", v8);
    Debugger::error(v9);
    String::~String(v9);
  }
  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getValueAt(*(a1 + 8), ColumnIndex, a3);
}
// 25F720: variable 'v8' is possibly undefined

//----- (0000000000286C2C) ----------------------------------------------------
void *__fastcall LogicData::getName(__int64 a1)
{
  return CSVRow::getName(*(a1 + 8));
}

//----- (000000000028FFD8) ----------------------------------------------------
void __usercall LogicData::getDebuggerName(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  void *Name; // x0
  _DWORD *v5; // x0
  _QWORD v6[2]; // [xsp+8h] [xbp-78h] BYREF
  _QWORD v7[2]; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v8[2]; // [xsp+28h] [xbp-58h] BYREF
  _QWORD v9[2]; // [xsp+38h] [xbp-48h] BYREF
  _QWORD v10[3]; // [xsp+48h] [xbp-38h] BYREF

  v10[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Name = CSVRow::getName(*(a1 + 8));
  operator+(Name, " (", v7);
  String::valueOf(*(a1 + 32), v6);
  operator+(v7, v6, v8);
  operator+(v8, ", ", v9);
  v5 = (*(**(a1 + 16) + 24LL))(*(a1 + 16));
  operator+(v9, v5, v10);
  operator+(v10, ")", a2);
  String::~String(v10);
  String::~String(v9);
  String::~String(v8);
  String::~String(v6);
  String::~String(v7);
}

//----- (000000000029857C) ----------------------------------------------------
void *__fastcall LogicData::getValue(__int64 a1, __int64 a2)
{
  int ColumnIndex; // w20

  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getValueAt(*(a1 + 8), ColumnIndex);
}

//----- (000000000035BF58) ----------------------------------------------------
__int64 __fastcall LogicData::getDataType(__int64 a1)
{
  return LogicDataTable::getTableIndex(*(a1 + 16));
}

//----- (0000000000395B30) ----------------------------------------------------
__int64 __fastcall LogicData::getParentTable(__int64 a1)
{
  return *(a1 + 16);
}

//----- (00000000003E5D2C) ----------------------------------------------------
__int64 __fastcall LogicData::getColumnIndex(__int64 a1, __int64 a2)
{
  unsigned int ColumnIndexByName; // w19
  _DWORD *v5; // x0
  _QWORD v7[2]; // [xsp+8h] [xbp-58h] BYREF
  _QWORD v8[2]; // [xsp+18h] [xbp-48h] BYREF
  _QWORD v9[3]; // [xsp+28h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ColumnIndexByName = CSVRow::getColumnIndexByName(*(a1 + 8), a2);
  if ( ColumnIndexByName == -1 )
  {
    operator+("Unable to find column ", a2, v7);
    operator+(v7, " from ", v8);
    v5 = (*(**(a1 + 16) + 24LL))(*(a1 + 16));
    operator+(v8, v5, v9);
    Debugger::warning();
    String::~String(v9);
    String::~String(v8);
    String::~String(v7);
  }
  return ColumnIndexByName;
}

//----- (00000000004482C4) ----------------------------------------------------
__int64 __fastcall LogicData::getIntegerValueAt(__int64 a1, int a2, int a3)
{
  int v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 0 || *(a1 + 40) <= a3 )
  {
    String::format(v8, "Invalid array index %d/%d", v7);
    Debugger::error(v8);
    String::~String(v8);
    if ( a2 != -1 )
      return CSVRow::getIntegerValueAt(*(a1 + 8), a2, a3);
LABEL_6:
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
    return CSVRow::getIntegerValueAt(*(a1 + 8), a2, a3);
  }
  if ( a2 == -1 )
    goto LABEL_6;
  return CSVRow::getIntegerValueAt(*(a1 + 8), a2, a3);
}
// 44834C: variable 'v7' is possibly undefined

//----- (0000000000469890) ----------------------------------------------------
__int64 __fastcall LogicData::getAndAssertIntColumnIndex(__int64 a1, __int64 a2)
{
  unsigned int ColumnIndexByName; // w19

  ColumnIndexByName = CSVTable::getColumnIndexByName(a1, a2);
  if ( CSVTable::getColumnType(a1, ColumnIndexByName) != 1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return ColumnIndexByName;
}

//----- (0000000000492068) ----------------------------------------------------
void *__fastcall LogicData::setCSVRow(__int64 a1, __int64 a2, int a3)
{
  void *Value; // x0
  void *v6; // x0
  __int64 Table; // x0
  void *result; // x0
  _BYTE v9[16]; // [xsp+8h] [xbp-48h] BYREF
  _BYTE v10[16]; // [xsp+18h] [xbp-38h] BYREF
  __int64 v11; // [xsp+28h] [xbp-28h]

  v11 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *(a1 + 8) = a2;
  *(a1 + 40) = a3;
  String::String(v10, "IconSWF");
  Value = CSVRow::getValue(a2, v10, 0);
  String::operator=(a1 + 48, Value);
  String::~String(v10);
  String::String(v9, "IconExportName");
  v6 = CSVRow::getValue(a2, v9, 0);
  String::operator=(a1 + 64, v6);
  String::~String(v9);
  Table = CSVRow::getTable(*(a1 + 8));
  if ( CSVTable::getColumnType(Table, 0) )
    result = &NON_STRING_NAME;
  else
    result = CSVRow::getName(*(a1 + 8));
  *(a1 + 24) = result;
  return result;
}

//----- (0000000000503E9C) ----------------------------------------------------
char *__usercall LogicData::toString@<X0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  void *Name; // x1

  Name = CSVRow::getName(*(a1 + 8));
  return String::String(a2, Name);
}

//----- (000000000050C264) ----------------------------------------------------
void __fastcall LogicData::testArrayIndex(__int64 a1, int a2)
{
  int v2; // [xsp+0h] [xbp-30h]
  _QWORD v3[3]; // [xsp+8h] [xbp-28h] BYREF

  v3[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a2 < 0 || *(a1 + 40) <= a2 )
  {
    String::format(v3, "Invalid array index %d/%d", v2);
    Debugger::error(v3);
    String::~String(v3);
  }
}
// 50C29C: variable 'v2' is possibly undefined

//----- (0000000000563DC8) ----------------------------------------------------
__int64 __fastcall LogicData::clearReferencedBoolean(__int64 result)
{
  *(result + 80) = 0;
  return result;
}

//----- (0000000000599154) ----------------------------------------------------
void __fastcall LogicData::createReferences(__int64 a1)
{
  __int64 *v2; // x20
  _BYTE v3[16]; // [xsp+8h] [xbp-38h] BYREF
  __int64 v4; // [xsp+18h] [xbp-28h]

  v4 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v2 = *(a1 + 8);
  String::String(v3, "TID");
  *(a1 + 36) = CSVRow::getColumnIndexByName(v2, v3);
  String::~String(v3);
}

//----- (000000000059E6F8) ----------------------------------------------------
void __usercall LogicData::getDebuggerNameWithoutGlobalId(__int64 a1@<X0>, _QWORD *a2@<X8>)
{
  void *Name; // x0
  _DWORD *v5; // x0
  _QWORD v6[2]; // [xsp+8h] [xbp-48h] BYREF
  _QWORD v7[3]; // [xsp+18h] [xbp-38h] BYREF

  v7[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Name = CSVRow::getName(*(a1 + 8));
  operator+(Name, " (", v6);
  v5 = (*(**(a1 + 16) + 24LL))(*(a1 + 16));
  operator+(v6, v5, v7);
  operator+(v7, ")", a2);
  String::~String(v7);
  String::~String(v6);
}

//----- (00000000005F560C) ----------------------------------------------------
__int64 __fastcall LogicData::getParentTableMutable(__int64 a1)
{
  return *(a1 + 16);
}

//----- (000000000060587C) ----------------------------------------------------
void *__fastcall LogicData::getValueAt(__int64 a1, int a2, int a3)
{
  int v7; // [xsp+0h] [xbp-40h]
  _QWORD v8[3]; // [xsp+8h] [xbp-38h] BYREF

  v8[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 0 || *(a1 + 40) <= a3 )
  {
    String::format(v8, "Invalid array index %d/%d", v7);
    Debugger::error(v8);
    String::~String(v8);
    if ( a2 != -1 )
      return CSVRow::getValueAt(*(a1 + 8), a2, a3);
LABEL_6:
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
    return CSVRow::getValueAt(*(a1 + 8), a2, a3);
  }
  if ( a2 == -1 )
    goto LABEL_6;
  return CSVRow::getValueAt(*(a1 + 8), a2, a3);
}
// 605904: variable 'v7' is possibly undefined

//----- (000000000061FDC4) ----------------------------------------------------
bool __fastcall LogicData::getBooleanValueAt(__int64 a1, int a2)
{
  if ( a2 == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getBooleanValueAt(*(a1 + 8), a2);
}

//----- (000000000063A4E0) ----------------------------------------------------
__int64 __fastcall LogicData::getCSVRow(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000063B3E8) ----------------------------------------------------
__int64 __fastcall LogicData::getIntegerValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndex; // w21
  int v8; // [xsp+0h] [xbp-40h]
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 0 || *(a1 + 40) <= a3 )
  {
    String::format(v9, "Invalid array index %d/%d", v8);
    Debugger::error(v9);
    String::~String(v9);
  }
  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getIntegerValueAt(*(a1 + 8), ColumnIndex, a3);
}
// 63B434: variable 'v8' is possibly undefined

//----- (0000000000642FD4) ----------------------------------------------------
__int64 __fastcall LogicData::markAsReferenced(__int64 result)
{
  *(result + 80) = 1;
  return result;
}

//----- (0000000000664208) ----------------------------------------------------
bool __fastcall LogicData::equals(__int64 a1, __int64 a2)
{
  return a2 && *(a2 + 32) == *(a1 + 32);
}

//----- (000000000069D718) ----------------------------------------------------
bool __fastcall LogicData::getBooleanValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndex; // w21
  int v8; // [xsp+0h] [xbp-40h]
  _QWORD v9[3]; // [xsp+8h] [xbp-38h] BYREF

  v9[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a3 < 0 || *(a1 + 40) <= a3 )
  {
    String::format(v9, "Invalid array index %d/%d", v8);
    Debugger::error(v9);
    String::~String(v9);
  }
  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getBooleanValueAt(*(a1 + 8), ColumnIndex, a3);
}
// 69D764: variable 'v8' is possibly undefined

//----- (00000000006C6A2C) ----------------------------------------------------
// Alternative name is '_ZN9LogicDataC1EP6CSVRowP14LogicDataTable'
__int64 __fastcall LogicData::LogicData(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x21
  int v6; // w0
  __int64 result; // x0

  v3 = a1 + 48;
  *a1 = off_D3EBF0;
  String::String((a1 + 48));
  String::String((a1 + 64));
  String::operator=(v3, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  String::operator=(a1 + 64, &str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  *(a1 + 16) = a3;
  *(a1 + 24) = 0;
  *(a1 + 40) = 0;
  *(a1 + 80) = 0;
  *(a1 + 32) = 0xFFFFFFFF00000000LL;
  *(a1 + 8) = 0;
  LODWORD(v3) = LogicDataTable::getTableIndex(a3);
  v6 = (*(*a3 + 32LL))(a3);
  result = GlobalID::createGlobalID(v3, v6);
  *(a1 + 32) = result;
  return result;
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (00000000006C95DC) ----------------------------------------------------
__int64 __fastcall LogicData::getIconExportName(__int64 a1)
{
  return a1 + 64;
}

//----- (00000000007DD074) ----------------------------------------------------
__int64 __fastcall LogicData::getAndAssertStringColumnIndex(__int64 a1, __int64 a2)
{
  unsigned int ColumnIndexByName; // w19

  ColumnIndexByName = CSVTable::getColumnIndexByName(a1, a2);
  if ( CSVTable::getColumnType(a1, ColumnIndexByName) )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return ColumnIndexByName;
}

//----- (00000000007EDD54) ----------------------------------------------------
__int64 __fastcall LogicData::setName(__int64 a1, __int64 a2)
{
  return CSVRow::setName(*(a1 + 8), a2);
}

//----- (00000000007FEFA8) ----------------------------------------------------
void __fastcall LogicData::validateIntColumnRange(__int64 *a1, int a2, unsigned int a3, signed int a4)
{
  int ArraySizeAt; // w0
  int v9; // w23
  int v10; // w26
  char v11; // w27
  signed int IntegerValueAt; // w24
  int v13; // w0
  _QWORD *Table; // x0
  _QWORD v16[3]; // [xsp+8h] [xbp-68h] BYREF

  v16[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ArraySizeAt = CSVRow::getArraySizeAt(a1, a2);
  if ( !ArraySizeAt )
  {
    if ( !LogicMath::clamp(0, a3, a4) )
      return;
    goto LABEL_9;
  }
  v9 = ArraySizeAt;
  if ( ArraySizeAt >= 1 )
  {
    v10 = 1;
    v11 = 1;
    do
    {
      IntegerValueAt = CSVRow::getIntegerValueAt(a1, a2);
      v13 = LogicMath::clamp(IntegerValueAt, a3, a4);
      v11 &= v13 == IntegerValueAt;
      if ( v13 != IntegerValueAt )
        break;
    }
    while ( v10++ < v9 );
    if ( (v11 & 1) == 0 )
    {
LABEL_9:
      Table = CSVRow::getTable(a1);
      CSVTable::getColumnName(Table, a2);
      CSVRow::getName(a1);
      String::format(v16, "Value out of range. row name: %s column name: %s valid range: [%d %d]");
      Debugger::warning();
      String::~String(v16);
    }
  }
}

//----- (000000000086FBEC) ----------------------------------------------------
bool __fastcall LogicData::getBooleanValue(__int64 a1, __int64 a2)
{
  int ColumnIndex; // w20

  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getBooleanValueAt(*(a1 + 8), ColumnIndex);
}

//----- (00000000008A3A98) ----------------------------------------------------
__int64 __fastcall LogicData::getInstanceID(__int64 a1)
{
  return GlobalID::getInstanceID(*(a1 + 32));
}

//----- (00000000008A7118) ----------------------------------------------------
__int64 __fastcall LogicData::getGlobalID(__int64 a1)
{
  return *(a1 + 32);
}

//----- (00000000008D1344) ----------------------------------------------------
__int64 __fastcall LogicData::getIntegerValueAt(__int64 a1, int a2)
{
  if ( a2 == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getIntegerValueAt(*(a1 + 8), a2);
}

//----- (000000000093D244) ----------------------------------------------------
__int64 __fastcall LogicData::isReferenced(__int64 a1)
{
  return *(a1 + 80);
}

//----- (000000000095A19C) ----------------------------------------------------
__int64 __fastcall LogicData::getIntegerValue(__int64 a1, __int64 a2)
{
  int ColumnIndex; // w20

  ColumnIndex = LogicData::getColumnIndex(a1, a2);
  if ( ColumnIndex == -1 )
    Debugger::error(&str_10_44838203_a45f_46c9_9ec2_b0f70bb8a77f_10672);
  return CSVRow::getIntegerValueAt(*(a1 + 8), ColumnIndex);
}

//----- (00000000009A9450) ----------------------------------------------------
__int64 LogicData::isItem()
{
  return 0;
}

//----- (00000000009AF768) ----------------------------------------------------
__int64 LogicData::isProjectile()
{
  return 0;
}

//----- (00000000009C5020) ----------------------------------------------------
__int64 LogicData::isAreaEffect()
{
  return 0;
}

//----- (00000000009F83EC) ----------------------------------------------------
__int64 LogicData::isCharacter()
{
  return 0;
}

//----- (0000000000A2D218) ----------------------------------------------------
void __fastcall LogicData::~LogicData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);

//----- (0000000000A4575C) ----------------------------------------------------
__int64 LogicData::isEnabledByCalendar()
{
  return 0;
}

//----- (0000000000A5BED0) ----------------------------------------------------
void __fastcall LogicData::~LogicData(_QWORD *a1)
{
  *a1 = off_D3EBF0;
  String::~String((a1 + 8));
  String::~String((a1 + 6));
  ___ZdlPv(a1);
}
// D3EBF0: using guessed type void (__fastcall *off_D3EBF0[2])(LogicData *__hidden this);
