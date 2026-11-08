//
// Group: CSVRow
// Total functions: 42
//

//----- (00000000001A7980) ----------------------------------------------------
__int64 __fastcall CSVRow::getArraySize(__int64 *a1, __int64 a2)
{
  int ColumnIndexByName; // w0

  ColumnIndexByName = CSVTable::getColumnIndexByName(*a1, a2);
  if ( ColumnIndexByName == -1 )
    return 0;
  else
    return CSVTable::getArraySizeAt(*a1, a1, ColumnIndexByName);
}

//----- (00000000001B21D0) ----------------------------------------------------
// Alternative name is '_ZN6CSVRowC1EP8CSVTable'
void __fastcall CSVRow::CSVRow(__int64 a1, __int64 a2)
{
  *(a1 + 8) = 0;
  *a1 = a2;
  *(a1 + 8) = CSVTable::getColumnRowCount(a2);
  CSVTable::addRow(a2, a1);
}

//----- (0000000000227E88) ----------------------------------------------------
__int64 __fastcall CSVRow::getIntegerValue(__int64 a1, __int64 a2, int a3)
{
  return CSVTable::getIntegerValue(*a1, a2, *(a1 + 8) + a3);
}

//----- (000000000023C9F8) ----------------------------------------------------
bool __fastcall CSVRow::getClampedBooleanValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndexByName; // w0
  int v6; // w21
  int ArraySizeAt; // w0
  int v8; // w9

  ColumnIndexByName = CSVTable::getColumnIndexByName(*a1, a2);
  if ( ColumnIndexByName == -1 )
    return 0;
  v6 = ColumnIndexByName;
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, ColumnIndexByName);
  v8 = ArraySizeAt - 1;
  if ( ArraySizeAt > a3 || ArraySizeAt < 1 )
    v8 = a3;
  return CSVTable::getBooleanValueAt(*a1, v6, v8 + *(a1 + 8));
}

//----- (000000000025A0CC) ----------------------------------------------------
__int64 __fastcall CSVRow::addStringValue(__int64 a1, __int64 a2, int a3)
{
  int ArraySizeAt; // w0

  CSVRow::addLine(a1);
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, a3);
  return CSVTable::setStringValueAt(*a1, a2, a3, *(a1 + 8) + ArraySizeAt);
}

//----- (00000000002BFE5C) ----------------------------------------------------
bool __fastcall CSVRow::isEmptyValueAt(__int64 a1, int a2, int a3)
{
  return CSVTable::isEmptyValueAt(*a1, a2, *(a1 + 8) + a3);
}

//----- (0000000000316628) ----------------------------------------------------
void *__fastcall CSVRow::getClampedValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndexByName; // w0
  int v6; // w21
  int ArraySizeAt; // w0
  int v8; // w9

  ColumnIndexByName = CSVTable::getColumnIndexByName(*a1, a2);
  if ( ColumnIndexByName == -1 )
    return &EMPTY_STRING;
  v6 = ColumnIndexByName;
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, ColumnIndexByName);
  v8 = ArraySizeAt - 1;
  if ( ArraySizeAt > a3 || ArraySizeAt < 1 )
    v8 = a3;
  return CSVTable::getValueAt(*a1, v6, v8 + *(a1 + 8));
}

//----- (00000000003200BC) ----------------------------------------------------
__int64 __fastcall CSVRow::setName(__int64 a1, __int64 a2)
{
  return CSVTable::setStringValueAt(*a1, a2, 0, *(a1 + 8));
}

//----- (000000000035530C) ----------------------------------------------------
bool __fastcall CSVRow::getBooleanValue(__int64 a1, __int64 a2, int a3)
{
  return CSVTable::getBooleanValue(*a1, a2, *(a1 + 8) + a3);
}

//----- (0000000000437500) ----------------------------------------------------
__int64 __fastcall CSVRow::copyRowValues(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w21
  bool BooleanValueAt; // w0
  int ColumnType; // w0
  int IntegerValueAt; // w0
  void *ValueAt; // x0
  _BYTE v10[16]; // [xsp+0h] [xbp-30h] BYREF

  result = CSVTable::getColumnCount(*a1);
  if ( result >= 1 )
  {
    v5 = 0;
    do
    {
      ColumnType = CSVTable::getColumnType(*a2, v5);
      if ( ColumnType )
      {
        if ( ColumnType == 2 )
        {
          BooleanValueAt = CSVTable::getBooleanValueAt(*a2, v5, *(a2 + 8));
          CSVTable::setBooleanValueAt(*a1, BooleanValueAt, v5, *(a1 + 8));
        }
        else if ( ColumnType == 1 )
        {
          IntegerValueAt = CSVTable::getIntegerValueAt(*a2, v5, *(a2 + 8));
          CSVTable::setIntegerValueAt(*a1, IntegerValueAt, v5, *(a1 + 8));
        }
      }
      else
      {
        ValueAt = CSVTable::getValueAt(*a2, v5, *(a2 + 8));
        String::String(v10, ValueAt);
        CSVTable::setStringValueAt(*a1, v10, v5, *(a1 + 8));
        String::~String(v10);
      }
      ++v5;
      result = CSVTable::getColumnCount(*a1);
    }
    while ( v5 < result );
  }
  return result;
}

//----- (00000000005005A4) ----------------------------------------------------
void *__fastcall CSVRow::getClampedValueAt(__int64 a1, int a2, int a3)
{
  int ArraySizeAt; // w0
  int v7; // w9

  if ( a2 == -1 )
    return &EMPTY_STRING;
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, a2);
  v7 = ArraySizeAt - 1;
  if ( ArraySizeAt > a3 || ArraySizeAt < 1 )
    v7 = a3;
  return CSVTable::getValueAt(*a1, a2, v7 + *(a1 + 8));
}

//----- (000000000051FCE8) ----------------------------------------------------
__int64 __fastcall CSVRow::destruct(__int64 result)
{
  *result = 0;
  *(result + 8) = 0;
  return result;
}

//----- (000000000057667C) ----------------------------------------------------
__int64 __fastcall CSVRow::getClampedIntegerValue(__int64 a1, __int64 a2, int a3)
{
  int ColumnIndexByName; // w0
  int v6; // w21
  int ArraySizeAt; // w0
  int v8; // w9

  ColumnIndexByName = CSVTable::getColumnIndexByName(*a1, a2);
  if ( ColumnIndexByName == -1 )
    return 0;
  v6 = ColumnIndexByName;
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, ColumnIndexByName);
  v8 = ArraySizeAt - 1;
  if ( ArraySizeAt > a3 || ArraySizeAt < 1 )
    v8 = a3;
  return CSVTable::getIntegerValueAt(*a1, v6, v8 + *(a1 + 8));
}

//----- (00000000005C20D0) ----------------------------------------------------
void __fastcall CSVRow::setIntegerValueAt(__int64 a1, int a2, int a3, int a4)
{
  CSVTable::setIntegerValueAt(*a1, a2, a3, *(a1 + 8) + a4);
}

//----- (00000000005D6F80) ----------------------------------------------------
void __fastcall CSVRow::addLine(__int64 a1)
{
  int RowIndex; // w21
  int RowCount; // w0
  int v4; // w23
  int v5; // w20
  int v6; // w22
  int v7; // w24
  int ArraySizeAt; // w0
  int v9; // w21
  int v10; // w1
  __int64 RowAt; // x0

  RowIndex = CSVTable::getRowIndex(*a1, a1);
  RowCount = CSVTable::getRowCount(*a1);
  v4 = *(a1 + 8);
  v5 = RowCount;
  v6 = CSVTable::getColumnCount(*a1) - 1;
  v7 = 1;
  if ( v6 >= 1 )
  {
    do
    {
      ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, v6--);
      if ( ArraySizeAt > v7 )
        v7 = ArraySizeAt;
    }
    while ( v6 > 0 );
  }
  if ( RowIndex >= v5 - 1 )
  {
    v10 = v7 + v4;
    v9 = RowIndex + 1;
  }
  else
  {
    v9 = RowIndex + 1;
    v10 = *(CSVTable::getRowAt(*a1, v9) + 8);
  }
  CSVTable::addEmptyLine(*a1, v10);
  if ( v9 < v5 )
  {
    do
    {
      RowAt = CSVTable::getRowAt(*a1, v9++);
      ++*(RowAt + 8);
    }
    while ( v5 != v9 );
  }
}

//----- (00000000005EDD9C) ----------------------------------------------------
__int64 __fastcall CSVRow::getColumnIndexByName(__int64 *a1, __int64 a2)
{
  return CSVTable::getColumnIndexByName(*a1, a2);
}

//----- (00000000006044E8) ----------------------------------------------------
__int64 __fastcall CSVRow::getTable(__int64 a1)
{
  return *a1;
}

//----- (000000000060E0A0) ----------------------------------------------------
void *__fastcall CSVRow::getValueAt(__int64 a1, int a2, int a3)
{
  return CSVTable::getValueAt(*a1, a2, *(a1 + 8) + a3);
}

//----- (00000000006383B8) ----------------------------------------------------
__int64 __fastcall CSVRow::getArraySizeAt(__int64 *a1, int a2)
{
  return CSVTable::getArraySizeAt(*a1, a1, a2);
}

//----- (000000000063C2C8) ----------------------------------------------------
__int64 __fastcall CSVRow::setStringValueAt(__int64 a1, __int64 a2, int a3, int a4)
{
  return CSVTable::setStringValueAt(*a1, a2, a3, *(a1 + 8) + a4);
}

//----- (0000000000648698) ----------------------------------------------------
void __fastcall CSVRow::setBooleanValue(__int64 a1, char a2, __int64 a3, int a4)
{
  CSVTable::setBooleanValue(*a1, a2 & 1, a3, *(a1 + 8) + a4);
}

//----- (00000000006725B4) ----------------------------------------------------
void *__fastcall CSVRow::getName(__int64 a1)
{
  return CSVTable::getValueAt(*a1, 0, *(a1 + 8));
}

//----- (0000000000673C0C) ----------------------------------------------------
void __fastcall CSVRow::setBooleanValueAt(__int64 a1, char a2, int a3, int a4)
{
  CSVTable::setBooleanValueAt(*a1, a2 & 1, a3, *(a1 + 8) + a4);
}

//----- (00000000006CDF10) ----------------------------------------------------
bool __fastcall CSVRow::getBooleanValueAt(__int64 a1, int a2, int a3)
{
  return CSVTable::getBooleanValueAt(*a1, a2, *(a1 + 8) + a3);
}

//----- (00000000006E4380) ----------------------------------------------------
__int64 __fastcall CSVRow::setRowOffset(__int64 result, int a2)
{
  *(result + 8) = a2;
  return result;
}

//----- (000000000070C4D4) ----------------------------------------------------
void *__fastcall CSVRow::getValueAt(__int64 a1, int a2)
{
  return CSVTable::getValueAt(*a1, a2, *(a1 + 8));
}

//----- (000000000072EF78) ----------------------------------------------------
void __fastcall CSVRow::setIntegerValue(__int64 a1, int a2, __int64 a3, int a4)
{
  CSVTable::setIntegerValue(*a1, a2, a3, *(a1 + 8) + a4);
}

//----- (0000000000760150) ----------------------------------------------------
__int64 __fastcall CSVRow::getIntegerValueAt(__int64 a1, int a2)
{
  return CSVTable::getIntegerValueAt(*a1, a2, *(a1 + 8));
}

//----- (00000000007636C8) ----------------------------------------------------
__int64 __fastcall CSVRow::setStringValue(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  return CSVTable::setStringValue(*a1, a2, a3, *(a1 + 8) + a4);
}

//----- (00000000007DEC20) ----------------------------------------------------
bool __fastcall CSVRow::getBooleanValueAt(__int64 a1, int a2)
{
  return CSVTable::getBooleanValueAt(*a1, a2, *(a1 + 8));
}

//----- (00000000007F08BC) ----------------------------------------------------
__int64 __fastcall CSVRow::getLongestArraySize(__int64 *a1)
{
  int v2; // w21
  int v3; // w20
  int ArraySizeAt; // w0

  v2 = CSVTable::getColumnCount(*a1) - 1;
  v3 = 1;
  if ( v2 >= 1 )
  {
    do
    {
      ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, v2--);
      if ( ArraySizeAt > v3 )
        v3 = ArraySizeAt;
    }
    while ( v2 > 0 );
  }
  return v3;
}

//----- (0000000000892ED8) ----------------------------------------------------
bool __fastcall CSVRow::isEmptyValue(__int64 a1, __int64 a2, int a3)
{
  return CSVTable::isEmptyValue(*a1, a2, *(a1 + 8) + a3);
}

//----- (00000000008B123C) ----------------------------------------------------
void __fastcall CSVRow::addBooleanValue(__int64 a1, char a2, int a3)
{
  int ArraySizeAt; // w0

  CSVRow::addLine(a1);
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, a3);
  CSVTable::setBooleanValueAt(*a1, a2 & 1, a3, *(a1 + 8) + ArraySizeAt);
}

//----- (00000000008C28B8) ----------------------------------------------------
void *__fastcall CSVRow::getValue(__int64 a1, __int64 a2, int a3)
{
  return CSVTable::getValue(*a1, a2, *(a1 + 8) + a3);
}

//----- (00000000008F2224) ----------------------------------------------------
__int64 __fastcall CSVRow::getClampedIntegerValueAt(__int64 a1, int a2, int a3)
{
  int ArraySizeAt; // w0
  int v7; // w9

  if ( a2 == -1 )
    return 0;
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, a2);
  v7 = ArraySizeAt - 1;
  if ( ArraySizeAt > a3 || ArraySizeAt < 1 )
    v7 = a3;
  return CSVTable::getIntegerValueAt(*a1, a2, v7 + *(a1 + 8));
}

//----- (0000000000917920) ----------------------------------------------------
__int64 __fastcall CSVRow::getRowOffset(__int64 a1)
{
  return *(a1 + 8);
}

//----- (000000000091D060) ----------------------------------------------------
__int64 __fastcall CSVRow::setDefaultRowValues(__int64 *a1)
{
  __int64 result; // x0
  int v3; // w20
  __int64 CSVColumn; // x0

  result = CSVTable::getColumnCount(*a1);
  if ( result >= 1 )
  {
    v3 = 0;
    do
    {
      CSVColumn = CSVTable::getCSVColumn(*a1, v3);
      CSVColumn::addEmptyValue(CSVColumn);
      ++v3;
      result = CSVTable::getColumnCount(*a1);
    }
    while ( v3 < result );
  }
  return result;
}

//----- (000000000092F734) ----------------------------------------------------
void __fastcall CSVRow::addIntValue(__int64 a1, int a2, int a3)
{
  int ArraySizeAt; // w0

  CSVRow::addLine(a1);
  ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, a3);
  CSVTable::setIntegerValueAt(*a1, a2, a3, *(a1 + 8) + ArraySizeAt);
}

//----- (000000000093126C) ----------------------------------------------------
__int64 __fastcall CSVRow::getRowCount(__int64 *a1)
{
  return CSVTable::getRowCountOfCSVRow(*a1, a1);
}

//----- (0000000000961E18) ----------------------------------------------------
__int64 __fastcall CSVRow::getBiggestArraySize(__int64 *a1)
{
  int v2; // w21
  int v3; // w20
  int ArraySizeAt; // w0

  v2 = CSVTable::getColumnCount(*a1) - 1;
  v3 = 1;
  if ( v2 >= 1 )
  {
    do
    {
      ArraySizeAt = CSVTable::getArraySizeAt(*a1, a1, v2--);
      if ( ArraySizeAt > v3 )
        v3 = ArraySizeAt;
    }
    while ( v2 > 0 );
  }
  return v3;
}

//----- (0000000000977FA0) ----------------------------------------------------
__int64 __fastcall CSVRow::getColumnCount(__int64 *a1)
{
  return CSVTable::getColumnCount(*a1);
}

//----- (000000000097A760) ----------------------------------------------------
__int64 __fastcall CSVRow::getIntegerValueAt(__int64 a1, int a2, int a3)
{
  return CSVTable::getIntegerValueAt(*a1, a2, *(a1 + 8) + a3);
}
