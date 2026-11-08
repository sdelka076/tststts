//
// Group: CSVSaver
// Total functions: 11
//

//----- (000000000023BC6C) ----------------------------------------------------
__int64 __fastcall CSVSaver::countLines(CSVSaver *a1, __int64 a2)
{
  int NodeCount; // w0
  int v5; // w22
  unsigned int v6; // w19
  int i; // w23
  const CSVNode *NodeAt; // x0
  __int64 Table; // x0
  __int64 v10; // x20
  int RowCount; // w0
  __int64 *RowAt; // x20
  int BiggestArraySize; // w0
  int v14; // w21

  NodeCount = CSVNode::getNodeCount(a2);
  if ( NodeCount < 1 )
  {
    v6 = 0;
  }
  else
  {
    v5 = NodeCount;
    v6 = 0;
    for ( i = 0; i != v5; ++i )
    {
      NodeAt = CSVNode::getNodeAt(a2, i);
      v6 += CSVSaver::countLines(a1, NodeAt) + 1;
    }
  }
  Table = CSVNode::getTable(a2);
  if ( Table )
  {
    v10 = Table;
    v6 += 2;
    RowCount = CSVTable::getRowCount(Table);
    if ( RowCount >= 1 )
    {
      RowAt = CSVTable::getRowAt(v10, RowCount - 1);
      BiggestArraySize = CSVRow::getBiggestArraySize(RowAt);
      if ( BiggestArraySize )
        v14 = BiggestArraySize;
      else
        v14 = 1;
      v6 += CSVRow::getRowOffset(RowAt) + v14;
    }
  }
  return v6;
}

//----- (0000000000245CA4) ----------------------------------------------------
// Alternative name is '_ZN8CSVSaverC1Ev'
__int64 __fastcall CSVSaver::CSVSaver(__int64 a1)
{
  __int64 v1; // x20
  __int64 v3; // x0

  v1 = a1 + 8;
  String::String((a1 + 8));
  v3 = String::operator=(v1, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12774);
  *a1 = 0;
  *(a1 + 4) = 0;
  return String::operator=(v3, ",");
}

//----- (000000000043C8C4) ----------------------------------------------------
void __usercall CSVSaver::getFinalColumnValue(__int64 a1@<X0>, _DWORD *a2@<X1>, _QWORD *a3@<X8>)
{
  _QWORD v5[2]; // [xsp+0h] [xbp-30h] BYREF

  if ( *a2 && (*(a1 + 4) || (String::contains(a2, a1 + 8) & 1) != 0) )
  {
    operator+(STRING_START_CHARACTER, a2, v5);
    operator+(v5, STRING_START_CHARACTER, a3);
    String::~String(v5);
  }
  else
  {
    String::String(a3, a2);
  }
}
// 11F3168: using guessed type _DWORD STRING_START_CHARACTER[4];

//----- (000000000052E668) ----------------------------------------------------
void __usercall CSVSaver::getLineStartBlanks(__int64 a1@<X0>, int a2@<W1>, _QWORD *a3@<X8>)
{
  __int64 v6; // x21
  _QWORD v7[2]; // [xsp+0h] [xbp-30h] BYREF

  StringBuilder::StringBuilder(v7);
  if ( a2 >= 1 )
  {
    v6 = a1 + 8;
    do
    {
      StringBuilder::append(v7, v6);
      --a2;
    }
    while ( a2 );
  }
  StringBuilder::toString(v7, a3);
  StringBuilder::~StringBuilder(v7);
}

//----- (0000000000570F4C) ----------------------------------------------------
void __fastcall CSVSaver::saveTable(__int64 a1, _QWORD *a2, int a3, __int64 a4)
{
  int ColumnCount; // w22
  int v9; // w25
  int i; // w24
  int v11; // w23
  _DWORD *ColumnName; // x0
  _DWORD *v13; // x26
  int v14; // w8
  int v15; // w8
  int v16; // w1
  __int64 v17; // x9
  int v18; // w23
  _DWORD *v19; // x25
  _QWORD *v20; // x27
  _QWORD *v21; // x0
  _DWORD *v22; // x1
  int ColumnType; // w0
  int v24; // w8
  int v25; // w8
  int v26; // w1
  __int64 v27; // x9
  int RowCount; // w0
  int v29; // w22
  int j; // w23
  __int64 *RowAt; // x0
  _DWORD v32[4]; // [xsp+8h] [xbp-168h] BYREF
  _QWORD v33[2]; // [xsp+18h] [xbp-158h] BYREF
  _DWORD v34[4]; // [xsp+28h] [xbp-148h] BYREF
  _QWORD v35[2]; // [xsp+38h] [xbp-138h] BYREF
  _DWORD v36[4]; // [xsp+48h] [xbp-128h] BYREF
  _QWORD v37[2]; // [xsp+58h] [xbp-118h] BYREF
  int v38[4]; // [xsp+68h] [xbp-108h] BYREF
  _QWORD v39[2]; // [xsp+78h] [xbp-F8h] BYREF
  _QWORD v40[2]; // [xsp+88h] [xbp-E8h] BYREF
  int v41[4]; // [xsp+98h] [xbp-D8h] BYREF
  int v42[4]; // [xsp+A8h] [xbp-C8h] BYREF
  _QWORD v43[2]; // [xsp+B8h] [xbp-B8h] BYREF
  int v44[4]; // [xsp+C8h] [xbp-A8h] BYREF
  _QWORD v45[2]; // [xsp+D8h] [xbp-98h] BYREF
  _QWORD v46[2]; // [xsp+E8h] [xbp-88h] BYREF
  _QWORD v47[2]; // [xsp+F8h] [xbp-78h] BYREF
  _QWORD v48[3]; // [xsp+108h] [xbp-68h] BYREF

  ColumnCount = CSVTable::getColumnCount(a2);
  StringBuilder::StringBuilder(v44);
  if ( a3 >= 1 )
  {
    v9 = a3;
    do
    {
      StringBuilder::append(v44, a1 + 8);
      --v9;
    }
    while ( v9 );
  }
  StringBuilder::toString(v44, v43);
  StringBuilder::~StringBuilder(v44);
  String::String(v42, v43);
  StringBuilder::StringBuilder(v41);
  if ( *(a1 + 4) )
  {
    for ( i = ColumnCount + a3; i < *a1; ++i )
      StringBuilder::append(v41, a1 + 8);
  }
  StringBuilder::toString(v41, v40);
  if ( ColumnCount >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      ColumnName = CSVTable::getColumnName(a2, v11);
      v13 = ColumnName;
      if ( *ColumnName )
      {
        if ( *(a1 + 4) || (String::contains(ColumnName, a1 + 8) & 1) != 0 )
          break;
      }
      String::String(v39, v13);
      if ( v11 )
        goto LABEL_16;
LABEL_9:
      String::operator+=(v42, v39);
      String::~String(v39);
      if ( ColumnCount == ++v11 )
        goto LABEL_17;
    }
    operator+(STRING_START_CHARACTER, v13, v45);
    operator+(v45, STRING_START_CHARACTER, v39);
    String::~String(v45);
    if ( !v11 )
      goto LABEL_9;
LABEL_16:
    String::operator+=(v42, (a1 + 8));
    goto LABEL_9;
  }
LABEL_17:
  String::operator+=(v42, v40);
  v14 = *(a4 + 12);
  if ( v14 == *(a4 + 8) )
  {
    v15 = 2 * v14;
    if ( v15 )
      v16 = v15;
    else
      v16 = 5;
    LogicArrayList<String>::ensureCapacity(a4, v16);
    v14 = *(a4 + 12);
  }
  v17 = *a4;
  *(a4 + 12) = v14 + 1;
  String::operator=(v17 + 16LL * v14, v42);
  String::String(v38, v43);
  if ( ColumnCount >= 1 )
  {
    v18 = 0;
    while ( 1 )
    {
      ColumnType = CSVTable::getColumnType(a2, v18);
      if ( ColumnType == 1 )
      {
        String::String(v34, "int");
        if ( !v34[0] || !*(a1 + 4) && (String::contains(v34, a1 + 8) & 1) == 0 )
        {
          v19 = v34;
          v20 = v35;
          v21 = v35;
          v22 = v34;
LABEL_25:
          String::String(v21, v22);
          goto LABEL_26;
        }
        v19 = v34;
        v20 = v35;
        operator+(STRING_START_CHARACTER, v34, v47);
        operator+(v47, STRING_START_CHARACTER, v35);
        String::~String(v47);
      }
      else if ( ColumnType == 2 )
      {
        String::String(v36, "boolean");
        if ( !v36[0] || !*(a1 + 4) && (String::contains(v36, a1 + 8) & 1) == 0 )
        {
          v19 = v36;
          v20 = v37;
          v21 = v37;
          v22 = v36;
          goto LABEL_25;
        }
        v19 = v36;
        v20 = v37;
        operator+(STRING_START_CHARACTER, v36, v46);
        operator+(v46, STRING_START_CHARACTER, v37);
        String::~String(v46);
      }
      else
      {
        String::String(v32, "string");
        if ( !v32[0] || !*(a1 + 4) && (String::contains(v32, a1 + 8) & 1) == 0 )
        {
          v19 = v32;
          v20 = v33;
          v21 = v33;
          v22 = v32;
          goto LABEL_25;
        }
        v19 = v32;
        v20 = v33;
        operator+(STRING_START_CHARACTER, v32, v48);
        operator+(v48, STRING_START_CHARACTER, v33);
        String::~String(v48);
      }
LABEL_26:
      String::operator+=(v38, v20);
      String::~String(v20);
      String::~String(v19);
      if ( ColumnCount == ++v18 )
        break;
      if ( v18 )
        String::operator+=(v38, (a1 + 8));
    }
  }
  String::operator+=(v38, v40);
  v24 = *(a4 + 12);
  if ( v24 == *(a4 + 8) )
  {
    v25 = 2 * v24;
    if ( v25 )
      v26 = v25;
    else
      v26 = 5;
    LogicArrayList<String>::ensureCapacity(a4, v26);
    v24 = *(a4 + 12);
  }
  v27 = *a4;
  *(a4 + 12) = v24 + 1;
  String::operator=(v27 + 16LL * v24, v38);
  RowCount = CSVTable::getRowCount(a2);
  if ( RowCount >= 1 )
  {
    v29 = RowCount;
    for ( j = 0; j != v29; ++j )
    {
      RowAt = CSVTable::getRowAt(a2, j);
      CSVSaver::getCSVRowLinesForSaving(a1, RowAt, v43, v40, a4);
    }
  }
  String::~String(v38);
  String::~String(v40);
  StringBuilder::~StringBuilder(v41);
  String::~String(v42);
  String::~String(v43);
}
// 11F3168: using guessed type _DWORD STRING_START_CHARACTER[4];

//----- (00000000005FB2AC) ----------------------------------------------------
__int64 __fastcall CSVSaver::destruct(__int64 a1)
{
  __int64 result; // x0

  result = String::operator=(a1 + 8, &str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12774);
  *a1 = 0;
  *(a1 + 4) = 0;
  return result;
}

//----- (000000000063C41C) ----------------------------------------------------
void __fastcall CSVSaver::getCSVRowLinesForSaving(__int64 a1, __int64 *a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 Table; // x24
  int ColumnCount; // w0
  int v9; // w25
  int v10; // w26
  int v11; // w20
  int ArraySizeAt; // w27
  bool BooleanValueAt; // w0
  int v14; // w21
  bool v15; // vf
  int ColumnType; // w0
  bool v17; // zf
  int i; // w27
  __int64 v19; // x9
  int j; // w21
  int v21; // w19
  int IntegerValueAt; // w0
  char *v23; // x1
  void *ValueAt; // x0
  int *v25; // x0
  int v26; // w8
  int v27; // w8
  int v28; // w1
  int v32[4]; // [xsp+18h] [xbp-108h] BYREF
  _BYTE v33[16]; // [xsp+28h] [xbp-F8h] BYREF
  _BYTE v34[16]; // [xsp+38h] [xbp-E8h] BYREF
  int v35[4]; // [xsp+48h] [xbp-D8h] BYREF
  _BYTE v36[16]; // [xsp+58h] [xbp-C8h] BYREF
  _BYTE v37[16]; // [xsp+68h] [xbp-B8h] BYREF
  int v38[4]; // [xsp+78h] [xbp-A8h] BYREF
  int v39[4]; // [xsp+88h] [xbp-98h] BYREF
  _QWORD v40[2]; // [xsp+98h] [xbp-88h] BYREF
  int v41[4]; // [xsp+A8h] [xbp-78h] BYREF
  _QWORD v42[3]; // [xsp+B8h] [xbp-68h] BYREF

  Table = CSVRow::getTable(a2);
  ColumnCount = CSVRow::getColumnCount(a2);
  if ( ColumnCount >= 1 )
  {
    v9 = ColumnCount;
    v10 = 0;
    v11 = ColumnCount;
    do
    {
      ArraySizeAt = CSVRow::getArraySizeAt(a2, --v11);
      do
      {
        v14 = ArraySizeAt;
        v15 = __OFSUB__(ArraySizeAt--, 1);
        if ( ArraySizeAt < 0 != v15 )
          break;
        ColumnType = CSVTable::getColumnType(Table, v11);
        if ( ColumnType == 1 )
        {
          v17 = CSVRow::getIntegerValueAt(a2, v11, ArraySizeAt) == 0;
        }
        else
        {
          if ( ColumnType )
          {
            BooleanValueAt = CSVRow::getBooleanValueAt(a2, v11, ArraySizeAt);
            if ( !(ArraySizeAt | v11) )
              break;
            continue;
          }
          v17 = *CSVRow::getValueAt(a2, v11, ArraySizeAt) == 0;
        }
        BooleanValueAt = !v17;
        if ( !(ArraySizeAt | v11) )
          break;
      }
      while ( !BooleanValueAt );
      v10 = LogicMath::max(v10, v14);
    }
    while ( v11 > 0 );
    if ( v10 >= 1 )
    {
      for ( i = 0; i != v10; ++i )
      {
        String::String(v41, a3);
        for ( j = 0; j != v9; ++j )
        {
          v21 = CSVTable::getColumnType(Table, j);
          String::String(v40);
          if ( v21 == 2 )
          {
            if ( CSVRow::getBooleanValueAt(a2, j, i) )
            {
              v23 = "true";
LABEL_44:
              String::operator=(v40, v23);
              if ( !LODWORD(v40[0]) )
                goto LABEL_37;
            }
            else
            {
              if ( !(j | i) )
              {
                v23 = "false";
                goto LABEL_44;
              }
              String::operator=(v40, &EMPTY_STRING);
              if ( !LODWORD(v40[0]) )
                goto LABEL_37;
            }
LABEL_31:
            if ( *(a1 + 4) || (String::contains(v40, a1 + 8) & 1) != 0 )
            {
              operator+(STRING_START_CHARACTER, v40, v42);
              operator+(v42, STRING_START_CHARACTER, v32);
              String::~String(v42);
            }
            else
            {
              String::String(v32, v40);
            }
            String::operator=(v40, v32);
            v25 = v32;
LABEL_36:
            String::~String(v25);
            goto LABEL_37;
          }
          if ( v21 != 1 )
          {
            ValueAt = CSVRow::getValueAt(a2, j, i);
            String::operator=(v40, ValueAt);
            String::String(v37, "\n");
            String::String(v36, "\\n");
            String::replace(v40, v37, v36, v38);
            String::operator=(v40, v38);
            String::~String(v38);
            String::~String(v36);
            String::~String(v37);
            String::String(v34, "\"");
            String::String(v33, "\\q");
            String::replace(v40, v34, v33, v35);
            String::operator=(v40, v35);
            String::~String(v35);
            String::~String(v33);
            String::~String(v34);
            if ( LODWORD(v40[0]) )
              goto LABEL_31;
LABEL_37:
            if ( !j )
              goto LABEL_21;
LABEL_38:
            String::operator+=(v41, (a1 + 8));
            goto LABEL_21;
          }
          IntegerValueAt = CSVRow::getIntegerValueAt(a2, j, i);
          if ( !(j | i) || IntegerValueAt )
          {
            String::valueOf(IntegerValueAt, v39);
            String::operator=(v40, v39);
            v25 = v39;
            goto LABEL_36;
          }
          String::operator=(v40, &EMPTY_STRING);
          if ( j )
            goto LABEL_38;
LABEL_21:
          String::operator+=(v41, v40);
          String::~String(v40);
        }
        String::operator+=(v41, a4);
        v26 = *(a5 + 12);
        if ( v26 == *(a5 + 8) )
        {
          v27 = 2 * v26;
          if ( v27 )
            v28 = v27;
          else
            v28 = 5;
          LogicArrayList<String>::ensureCapacity(a5, v28);
          v26 = *(a5 + 12);
        }
        v19 = *a5;
        *(a5 + 12) = v26 + 1;
        String::operator=(v19 + 16LL * v26, v41);
        String::~String(v41);
      }
    }
  }
}
// 63C580: conditional instruction was optimized away because w25.4>=1
// 11F3168: using guessed type _DWORD STRING_START_CHARACTER[4];

//----- (00000000006CA478) ----------------------------------------------------
__int64 __fastcall CSVSaver::getEndColumn(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 Table; // x0
  unsigned int v7; // w21
  int NodeCount; // w0
  int v9; // w22
  int v10; // w23
  unsigned int v11; // w24
  __int64 NodeAt; // x0
  int EndColumn; // w0

  Table = CSVNode::getTable(a2);
  v7 = a3;
  if ( Table )
    v7 = a3 + CSVTable::getColumnCount(Table) - 1;
  NodeCount = CSVNode::getNodeCount(a2);
  if ( NodeCount >= 1 )
  {
    v9 = NodeCount;
    v10 = 0;
    v11 = a3 + 1;
    do
    {
      NodeAt = CSVNode::getNodeAt(a2, v10);
      EndColumn = CSVSaver::getEndColumn(a1, NodeAt, v11);
      ++v10;
      v7 = LogicMath::max(v7, EndColumn);
    }
    while ( v9 != v10 );
  }
  return v7;
}

//----- (0000000000892D68) ----------------------------------------------------
_QWORD *__fastcall CSVSaver::save(CSVSaver *a1, __int64 a2, char a3)
{
  char v5; // w24
  int v6; // w23
  _QWORD *v7; // x21
  __int64 v8; // x0
  _QWORD *v9; // x0
  _QWORD *v10; // x22
  __int64 v11; // x25
  _QWORD *v12; // x23

  v5 = a3 & 1;
  v6 = CSVSaver::countLines(a1, a2);
  v7 = ___Znwm(0x10u);
  *v7 = 0;
  v7[1] = 0;
  *(v7 + 2) = v6;
  if ( v6 >> 60 )
    v8 = -1;
  else
    v8 = (16LL * v6) | 8;
  v9 = ___Znam(v8);
  *v9 = v6;
  v10 = v9 + 1;
  if ( v6 )
  {
    v11 = 16LL * v6;
    v12 = v9 + 1;
    do
    {
      String::String(v12);
      v11 -= 16;
      v12 += 2;
    }
    while ( v11 );
  }
  *v7 = v10;
  *(a1 + 4) = v5;
  *a1 = CSVSaver::getEndColumn(a1, a2, 0) + 1;
  CSVSaver::saveCSV(a1, a2, 0, v7);
  return v7;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000008A9838) ----------------------------------------------------
__int64 __fastcall CSVSaver::setSeparator(__int64 a1, __int64 a2)
{
  return String::operator=(a1 + 8, a2);
}

//----- (00000000008DA200) ----------------------------------------------------
void __fastcall CSVSaver::saveCSV(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v8; // w23
  int i; // w23
  int NodeCount; // w0
  int v11; // w23
  int j; // w24
  __int64 v13; // x9
  __int64 NodeAt; // x28
  _DWORD *Name; // x0
  _DWORD *v16; // x20
  int v17; // w8
  int v18; // w8
  int v19; // w1
  _QWORD *Table; // x0
  int v21; // [xsp+4h] [xbp-CCh]
  int v22[4]; // [xsp+10h] [xbp-C0h] BYREF
  _QWORD v23[2]; // [xsp+20h] [xbp-B0h] BYREF
  _QWORD v24[2]; // [xsp+30h] [xbp-A0h] BYREF
  int v25[4]; // [xsp+40h] [xbp-90h] BYREF
  _QWORD v26[2]; // [xsp+50h] [xbp-80h] BYREF
  int v27[4]; // [xsp+60h] [xbp-70h] BYREF
  _QWORD v28[2]; // [xsp+70h] [xbp-60h] BYREF

  StringBuilder::StringBuilder(v27);
  if ( a3 >= 1 )
  {
    v8 = a3;
    do
    {
      StringBuilder::append(v27, a1 + 8);
      --v8;
    }
    while ( v8 );
  }
  StringBuilder::toString(v27, v26);
  StringBuilder::~StringBuilder(v27);
  StringBuilder::StringBuilder(v25);
  if ( *(a1 + 4) )
  {
    for ( i = a3 + 1; i < *a1; ++i )
      StringBuilder::append(v25, a1 + 8);
  }
  v21 = a3;
  StringBuilder::toString(v25, v24);
  NodeCount = CSVNode::getNodeCount(a2);
  if ( NodeCount >= 1 )
  {
    v11 = NodeCount;
    for ( j = 0; j != v11; ++j )
    {
      NodeAt = CSVNode::getNodeAt(a2, j);
      Name = CSVNode::getName(NodeAt);
      v16 = Name;
      if ( *Name && (*(a1 + 4) || (String::contains(Name, a1 + 8) & 1) != 0) )
      {
        operator+(STRING_START_CHARACTER, v16, v28);
        operator+(v28, STRING_START_CHARACTER, v23);
        String::~String(v28);
      }
      else
      {
        String::String(v23, v16);
      }
      String::String(v22, v26);
      String::operator+=(v22, v23);
      String::operator+=(v22, v24);
      v17 = *(a4 + 12);
      if ( v17 == *(a4 + 8) )
      {
        v18 = 2 * v17;
        if ( v18 )
          v19 = v18;
        else
          v19 = 5;
        LogicArrayList<String>::ensureCapacity(a4, v19);
        v17 = *(a4 + 12);
      }
      v13 = *a4;
      *(a4 + 12) = v17 + 1;
      String::operator=(v13 + 16LL * v17, v22);
      CSVSaver::saveCSV(a1, NodeAt, (v21 + 1), a4);
      String::~String(v22);
      String::~String(v23);
    }
  }
  Table = CSVNode::getTable(a2);
  if ( Table )
    CSVSaver::saveTable(a1, Table, v21, a4);
  String::~String(v24);
  StringBuilder::~StringBuilder(v25);
  String::~String(v26);
}
// 11F3168: using guessed type _DWORD STRING_START_CHARACTER[4];
