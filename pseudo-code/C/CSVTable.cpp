//
// Group: CSVTable
// Total functions: 47
//

//----- (00000000002307AC) ----------------------------------------------------
void __fastcall CSVTable::addRowAt(__int64 a1, __int64 a2, int a3)
{
  int v3; // w23
  int v7; // w24
  __int64 v8; // x0
  unsigned __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x9
  unsigned __int64 v12; // x22
  __int64 v13; // x11
  int v14; // w9
  _QWORD *v15; // x10
  __int64 v16; // x9
  bool v17; // cc
  __int64 v18; // x10
  _OWORD *v19; // x14
  __int64 *v20; // x13
  __int128 *v21; // x8
  __int64 v22; // x15
  __int128 v23; // q0
  __int128 v24; // q1
  __int64 v25; // t1
  __int64 v26; // x9
  __int64 v27; // x8
  _QWORD *v28; // x10

  v3 = *(a1 + 44);
  if ( v3 != *(a1 + 40) )
    goto LABEL_22;
  v7 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v7 )
    goto LABEL_22;
  if ( v7 >> 61 )
    v8 = -1;
  else
    v8 = 8LL * v7;
  v9 = ___Znam(v8);
  v10 = *(a1 + 32);
  v11 = (v3 - 1);
  v12 = v9;
  if ( v3 >= 1 )
  {
    v13 = v11 + 1;
    if ( (v11 + 1) >= 4 )
    {
      v16 = 8 * v11 + 8;
      if ( v9 >= v10 + v16 || (v17 = v9 + v16 > v10, v14 = v3, v15 = v9, !v17) )
      {
        v18 = v13 & 0x1FFFFFFFCLL;
        v19 = (v9 + 16);
        v14 = v3 - (v13 & 0xFFFFFFFC);
        v20 = &v10[v18];
        v15 = (v9 + v18 * 8);
        v21 = (v10 + 2);
        v22 = v13 & 0x1FFFFFFFCLL;
        do
        {
          v23 = *(v21 - 1);
          v24 = *v21;
          v22 -= 4;
          v21 += 2;
          *(v19 - 1) = v23;
          *v19 = v24;
          v19 += 2;
        }
        while ( v22 );
        v10 = v20;
        if ( v13 == (v13 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v14 = v3;
      v15 = v9;
    }
    do
    {
      v25 = *v10++;
      --v14;
      *v15++ = v25;
    }
    while ( v14 > 0 );
LABEL_18:
    v10 = *(a1 + 32);
  }
  if ( v10 )
  {
    ___ZdaPv(v10);
    v3 = *(a1 + 44);
  }
  *(a1 + 32) = v12;
  *(a1 + 40) = v7;
LABEL_22:
  if ( v3 <= a3 )
  {
    v27 = a3;
  }
  else
  {
    v26 = v3;
    v27 = a3;
    do
    {
      v28 = (*(a1 + 32) + 8 * v26--);
      *v28 = *(v28 - 1);
    }
    while ( v26 > a3 );
  }
  *(*(a1 + 32) + 8 * v27) = a2;
  *(a1 + 44) = v3 + 1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000025FB24) ----------------------------------------------------
void __fastcall CSVTable::setBooleanValue(__int64 a1, char a2, __int64 a3, int a4)
{
  __int64 v4; // x23
  __int64 v9; // x25
  __int64 v10; // x24
  int v11; // w8
  int v12; // w1
  __int64 v13; // x9

  LODWORD(v4) = *(a1 + 12);
  if ( v4 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    while ( !String::equals(*a1 + v9, a3) )
    {
      v4 = *(a1 + 12);
      ++v10;
      v9 += 16;
      if ( v10 >= v4 )
        goto LABEL_9;
    }
    if ( v10 != -1 )
    {
      LODWORD(v4) = v10;
      goto LABEL_15;
    }
    LODWORD(v4) = *(a1 + 12);
  }
LABEL_9:
  v11 = v4;
  if ( v4 == *(a1 + 8) )
  {
    if ( 2 * v4 )
      v12 = 2 * v4;
    else
      v12 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v12);
    v11 = *(a1 + 12);
  }
  v13 = *a1;
  *(a1 + 12) = v11 + 1;
  String::operator=(v13 + 16LL * v11, a3);
  CSVTable::addColumnType(a1, 2);
LABEL_15:
  CSVColumn::setBooleanValue(*(*(a1 + 16) + 8LL * v4), a2 & 1, a4);
}

//----- (0000000000266184) ----------------------------------------------------
__int64 __fastcall CSVTable::getParentNode(__int64 a1)
{
  return *(a1 + 48);
}

//----- (0000000000268EE8) ----------------------------------------------------
__int64 __fastcall CSVTable::setStringValue(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // x23
  __int64 v9; // x25
  __int64 v10; // x24
  int v11; // w8
  int v12; // w1
  __int64 v13; // x9

  LODWORD(v4) = *(a1 + 12);
  if ( v4 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    while ( !String::equals(*a1 + v9, a3) )
    {
      v4 = *(a1 + 12);
      ++v10;
      v9 += 16;
      if ( v10 >= v4 )
        goto LABEL_9;
    }
    if ( v10 != -1 )
    {
      LODWORD(v4) = v10;
      return CSVColumn::setStringValue(*(*(a1 + 16) + 8LL * v4), a2, a4);
    }
    LODWORD(v4) = *(a1 + 12);
  }
LABEL_9:
  v11 = v4;
  if ( v4 == *(a1 + 8) )
  {
    if ( 2 * v4 )
      v12 = 2 * v4;
    else
      v12 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v12);
    v11 = *(a1 + 12);
  }
  v13 = *a1;
  *(a1 + 12) = v11 + 1;
  String::operator=(v13 + 16LL * v11, a3);
  CSVTable::addColumnType(a1, 0);
  return CSVColumn::setStringValue(*(*(a1 + 16) + 8LL * v4), a2, a4);
}

//----- (0000000000288AD8) ----------------------------------------------------
void __fastcall CSVTable::addAndConvertValue(__int64 a1, char *a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x19
  int Type; // w0
  int v8; // w0
  _QWORD v9[2]; // [xsp+0h] [xbp-30h] BYREF

  v3 = *(a1 + 16);
  v4 = *(v3 + 8LL * a3);
  if ( *a2 )
  {
    Type = CSVColumn::getType(*(v3 + 8LL * a3));
    if ( Type == 2 )
    {
      if ( String::equalsIgnoreCase(a2, "true") )
      {
        CSVColumn::addBooleanValue(v4, 1);
      }
      else if ( String::equalsIgnoreCase(a2, "false") )
      {
        CSVColumn::addBooleanValue(v4, 0);
      }
      else
      {
        CSVNode::getFileName(*(a1 + 48));
        String::format(v9, "CSVTable::addAndConvertValue invalid value '%s' in Boolean column '%s', %s");
        Debugger::warning();
        String::~String(v9);
        CSVColumn::addBooleanValue(v4, 0);
      }
    }
    else if ( Type == 1 )
    {
      v8 = LogicStringUtil::convertToInt(a2);
      CSVColumn::addIntValue(v4, v8);
    }
    else
    {
      CSVColumn::addStringValue(v4, a2);
    }
  }
  else
  {
    CSVColumn::addEmptyValue(*(v3 + 8LL * a3));
  }
}

//----- (00000000002A16C0) ----------------------------------------------------
__int64 __fastcall CSVTable::createRow(__int64 a1)
{
  __int64 v2; // x19

  v2 = ___Znwm(0x10u);
  CSVRow::CSVRow(v2, a1);
  if ( *(a1 + 44) >= 2 && !CSVRow::getRowOffset(v2) )
    Debugger::error("Invalid pRow offset");
  return v2;
}

//----- (00000000002C5E4C) ----------------------------------------------------
__int64 __fastcall CSVTable::getFileName(__int64 a1)
{
  return CSVNode::getFileName(*(a1 + 48));
}

//----- (0000000000317028) ----------------------------------------------------
__int64 __fastcall CSVTable::clone(__int64 a1)
{
  __int64 v1; // x22
  __int64 v2; // x20
  __int64 v4; // x21
  int v5; // w24
  int v6; // w23
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x25
  __int64 v10; // x26
  __int64 v11; // x25
  __int64 v12; // x8
  __int64 v13; // x0
  int v14; // w27
  __int64 v15; // x23
  int v16; // w28
  __int64 v17; // x0
  unsigned __int64 v18; // x0
  __int64 *v19; // x8
  __int64 v20; // x9
  unsigned __int64 v21; // x24
  __int64 v22; // x11
  int v23; // w9
  _QWORD *v24; // x10
  __int64 v25; // x9
  bool v26; // cc
  __int64 v27; // x10
  _OWORD *v28; // x14
  __int64 *v29; // x13
  __int128 *v30; // x8
  __int64 v31; // x15
  __int128 v32; // q0
  __int128 v33; // q1
  __int64 v34; // t1
  __int64 i; // x25
  int RowOffset; // w0
  __int64 v37; // x23
  __int64 v38; // x24

  v1 = *(a1 + 12);
  v2 = *(a1 + 44);
  v4 = ___Znwm(0x40u);
  CSVTable::CSVTable(v4, 0, v1, v2);
  v5 = *(a1 + 12);
  v6 = *(v4 + 12) + v5;
  LogicArrayList<String>::ensureCapacity(v4, v6);
  if ( v5 >= 1 )
  {
    v7 = *a1;
    v8 = *v4 + 16LL * *(v4 + 12);
    do
    {
      --v5;
      v9 = v7 + 16;
      v10 = v8 + 16;
      String::operator=(v8, v7);
      v7 = v9;
      v8 = v10;
    }
    while ( v5 > 0 );
  }
  *(v4 + 12) = v6;
  if ( v1 >= 1 )
  {
    v11 = 0;
    while ( 1 )
    {
      v13 = CSVColumn::clone(*(*(a1 + 16) + 8 * v11));
      v14 = *(v4 + 28);
      v15 = v13;
      if ( v14 == *(v4 + 24) )
      {
        v16 = 2 * v14 ? 2 * v14 : 5;
        if ( v14 < v16 )
          break;
      }
LABEL_7:
      v12 = *(v4 + 16);
      ++v11;
      *(v4 + 28) = v14 + 1;
      *(v12 + 8LL * v14) = v15;
      if ( v11 == v1 )
        goto LABEL_28;
    }
    if ( v16 >> 61 )
      v17 = -1;
    else
      v17 = 8LL * v16;
    v18 = ___Znam(v17);
    v19 = *(v4 + 16);
    v20 = (v14 - 1);
    v21 = v18;
    if ( v14 < 1 )
    {
LABEL_26:
      if ( v19 )
      {
        ___ZdaPv(v19);
        v14 = *(v4 + 28);
      }
      *(v4 + 16) = v21;
      *(v4 + 24) = v16;
      goto LABEL_7;
    }
    v22 = v20 + 1;
    if ( (v20 + 1) >= 4 )
    {
      v25 = v20;
      if ( v18 >= &v19[v25 + 1] || (v26 = v18 + v25 * 8 + 8 > v19, v23 = v14, v24 = v18, !v26) )
      {
        v27 = v22 & 0x1FFFFFFFCLL;
        v28 = (v18 + 16);
        v23 = v14 - (v22 & 0xFFFFFFFC);
        v29 = &v19[v27];
        v24 = (v18 + v27 * 8);
        v30 = (v19 + 2);
        v31 = v22 & 0x1FFFFFFFCLL;
        do
        {
          v32 = *(v30 - 1);
          v33 = *v30;
          v31 -= 4;
          v30 += 2;
          *(v28 - 1) = v32;
          *v28 = v33;
          v28 += 2;
        }
        while ( v31 );
        v19 = v29;
        if ( v22 == (v22 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v23 = v14;
      v24 = v18;
    }
    do
    {
      v34 = *v19++;
      --v23;
      *v24++ = v34;
    }
    while ( v23 > 0 );
LABEL_25:
    v19 = *(v4 + 16);
    goto LABEL_26;
  }
LABEL_28:
  if ( v2 >= 1 )
  {
    for ( i = 0; i != v2; ++i )
    {
      v37 = *(*(a1 + 32) + 8 * i);
      v38 = ___Znwm(0x10u);
      CSVRow::CSVRow(v38, v4);
      if ( *(v4 + 44) >= 2 && !CSVRow::getRowOffset(v38) )
        Debugger::error("Invalid pRow offset");
      RowOffset = CSVRow::getRowOffset(v37);
      CSVRow::setRowOffset(v38, RowOffset);
    }
  }
  return v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000036662C) ----------------------------------------------------
void __fastcall CSVTable::addColumnType(__int64 a1, int a2)
{
  __int64 v4; // x20
  int v5; // w22
  int v6; // w23
  __int64 v7; // x0
  unsigned __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x9
  unsigned __int64 v11; // x21
  __int64 v12; // x11
  int v13; // w9
  _QWORD *v14; // x10
  __int64 v15; // x9
  bool v16; // cc
  __int64 v17; // x10
  _OWORD *v18; // x14
  __int64 *v19; // x13
  __int128 *v20; // x8
  __int64 v21; // x15
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // t1
  __int64 v25; // x8

  v4 = ___Znwm(0x38u);
  CSVColumn::CSVColumn(v4, a2, *(a1 + 56));
  v5 = *(a1 + 28);
  if ( v5 != *(a1 + 24) )
    goto LABEL_22;
  v6 = 2 * v5 ? 2 * v5 : 5;
  if ( v5 >= v6 )
    goto LABEL_22;
  if ( v6 >> 61 )
    v7 = -1;
  else
    v7 = 8LL * v6;
  v8 = ___Znam(v7);
  v9 = *(a1 + 16);
  v10 = (v5 - 1);
  v11 = v8;
  if ( v5 >= 1 )
  {
    v12 = v10 + 1;
    if ( (v10 + 1) >= 4 )
    {
      v15 = 8 * v10 + 8;
      if ( v8 >= v9 + v15 || (v16 = v8 + v15 > v9, v13 = v5, v14 = v8, !v16) )
      {
        v17 = v12 & 0x1FFFFFFFCLL;
        v18 = (v8 + 16);
        v13 = v5 - (v12 & 0xFFFFFFFC);
        v19 = &v9[v17];
        v14 = (v8 + v17 * 8);
        v20 = (v9 + 2);
        v21 = v12 & 0x1FFFFFFFCLL;
        do
        {
          v22 = *(v20 - 1);
          v23 = *v20;
          v21 -= 4;
          v20 += 2;
          *(v18 - 1) = v22;
          *v18 = v23;
          v18 += 2;
        }
        while ( v21 );
        v9 = v19;
        if ( v12 == (v12 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v13 = v5;
      v14 = v8;
    }
    do
    {
      v24 = *v9++;
      --v13;
      *v14++ = v24;
    }
    while ( v13 > 0 );
LABEL_18:
    v9 = *(a1 + 16);
  }
  if ( v9 )
  {
    ___ZdaPv(v9);
    v5 = *(a1 + 28);
  }
  *(a1 + 16) = v11;
  *(a1 + 24) = v6;
LABEL_22:
  v25 = *(a1 + 16);
  *(a1 + 28) = v5 + 1;
  *(v25 + 8LL * v5) = v4;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000039514C) ----------------------------------------------------
void __fastcall CSVTable::setBooleanValueAt(__int64 a1, char a2, int a3, int a4)
{
  CSVColumn::setBooleanValue(*(*(a1 + 16) + 8LL * a3), a2 & 1, a4);
}

//----- (00000000003EC484) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnRowCount(__int64 a1)
{
  if ( *(a1 + 28) )
    return CSVColumn::getSize(**(a1 + 16));
  else
    return 0;
}

//----- (000000000043B98C) ----------------------------------------------------
void __fastcall CSVTable::setIntegerValueAt(__int64 a1, int a2, int a3, int a4)
{
  CSVColumn::setIntegerValue(*(*(a1 + 16) + 8LL * a3), a2, a4);
}

//----- (0000000000451F90) ----------------------------------------------------
void __fastcall CSVTable::addColumnAndType(__int64 a1, __int64 a2, int a3)
{
  int v3; // w8
  int v7; // w8
  int v8; // w1
  __int64 v9; // x9

  v3 = *(a1 + 12);
  if ( v3 == *(a1 + 8) )
  {
    v7 = 2 * v3;
    if ( v7 )
      v8 = v7;
    else
      v8 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v8);
    v3 = *(a1 + 12);
  }
  v9 = *a1;
  *(a1 + 12) = v3 + 1;
  String::operator=(v9 + 16LL * v3, a2);
  CSVTable::addColumnType(a1, a3);
}

//----- (000000000045A664) ----------------------------------------------------
void __fastcall CSVTable::validateColumnTypes(__int64 a1)
{
  _QWORD v1[2]; // [xsp+0h] [xbp-20h] BYREF

  if ( *(a1 + 12) != *(a1 + 28) )
  {
    CSVNode::getFileName(*(a1 + 48));
    String::format(v1, "Column name count %d, column type count %d, file %s");
    Debugger::warning();
    String::~String(v1);
  }
}

//----- (0000000000483C5C) ----------------------------------------------------
void *__fastcall CSVTable::getValueAt(__int64 a1, int a2, int a3)
{
  if ( a2 < 0 )
    return &EMPTY_STRING;
  else
    return CSVColumn::getStringValue(*(*(a1 + 16) + 8LL * a2), a3);
}

//----- (0000000000509490) ----------------------------------------------------
void __fastcall CSVTable::destruct(__int64 a1)
{
  __int64 v1; // x22
  __int64 v3; // x8
  _QWORD *v4; // x20
  void *v5; // x0
  void *v6; // x0
  __int64 v7; // x8
  __int64 v8; // x9
  void *v9; // x21
  __int64 v10; // x23
  __int64 v11; // x24
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x9
  void *v15; // x20

  v1 = *(a1 + 28);
  if ( v1 >= 1 )
  {
    do
    {
      v3 = *(a1 + 16);
      --v1;
      v4 = *(v3 + 8 * v1);
      if ( v4 )
      {
        CSVColumn::destruct(*(v3 + 8 * v1));
        v5 = v4[5];
        if ( v5 )
          ___ZdaPv(v5);
        v4[5] = 0;
        v4[6] = 0;
        v6 = v4[3];
        if ( v6 )
          ___ZdaPv(v6);
        v4[3] = 0;
        v4[4] = 0;
        v7 = v4[1];
        if ( v7 )
        {
          v9 = (v7 - 8);
          v8 = *(v7 - 8);
          if ( v8 )
          {
            v10 = 16 * v8;
            v11 = v7 - 16;
            do
            {
              String::~String(v11 + v10);
              v10 -= 16;
            }
            while ( v10 );
          }
          ___ZdaPv(v9);
        }
        ___ZdlPv(v4);
      }
    }
    while ( v1 > 0 );
  }
  v12 = *(a1 + 44);
  if ( v12 >= 1 )
  {
    do
    {
      v13 = v12 - 1;
      v14 = *(a1 + 32) + 8 * v12;
      v15 = *(v14 - 8);
      if ( v15 )
      {
        CSVRow::destruct(*(v14 - 8));
        ___ZdlPv(v15);
      }
      v12 = v13;
    }
    while ( v13 > 0 );
  }
  *(a1 + 12) = 0;
  *(a1 + 28) = 0;
  *(a1 + 44) = 0;
  *(a1 + 52) = 0;
}

//----- (000000000050B084) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnIndexByName(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x19

  if ( *(a1 + 12) < 1 )
  {
LABEL_5:
    LODWORD(v5) = -1;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    while ( !String::equals(*a1 + v4, a2) )
    {
      ++v5;
      v4 += 16;
      if ( v5 >= *(a1 + 12) )
        goto LABEL_5;
    }
  }
  return v5;
}

//----- (000000000053C3EC) ----------------------------------------------------
bool __fastcall CSVTable::isEmptyValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 12) < 1 )
    return 1;
  v6 = 0;
  v7 = 0;
  while ( !String::equals(*a1 + v6, a2) )
  {
    ++v7;
    v6 += 16;
    if ( v7 >= *(a1 + 12) )
      return 1;
  }
  return (v7 & 0x80000000) != 0 || CSVColumn::isEmptyValue(*(*(a1 + 16) + 8 * v7), a3);
}

//----- (000000000054345C) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnType(__int64 a1, int a2)
{
  return CSVColumn::getType(*(*(a1 + 16) + 8LL * a2));
}

//----- (0000000000560D18) ----------------------------------------------------
__int64 __fastcall CSVTable::equals(__int64 a1, __int64 a2)
{
  int v4; // w8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x23
  __int64 v8; // x24
  __int64 v9; // x21
  int RowOffset; // w22
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 result; // x0

  if ( a2 != a1 )
  {
    if ( !a2 )
      return 0;
    if ( *(a2 + 28) != *(a1 + 28) )
      return 0;
    v4 = *(a2 + 44);
    if ( v4 != *(a1 + 44) )
      return 0;
    v5 = *(a1 + 12);
    if ( v5 >= 1 )
    {
      v6 = 0;
      while ( String::equals(*a1 + v6, *a2 + v6) )
      {
        --v5;
        v6 += 16;
        if ( !v5 )
        {
          v4 = *(a1 + 44);
          goto LABEL_10;
        }
      }
      return 0;
    }
LABEL_10:
    if ( v4 >= 1 )
    {
      v7 = 0;
      v8 = v4;
      do
      {
        v9 = *(*(a2 + 32) + 8 * v7);
        RowOffset = CSVRow::getRowOffset(*(*(a1 + 32) + 8 * v7));
        if ( RowOffset != CSVRow::getRowOffset(v9) )
          return 0;
      }
      while ( v8 != ++v7 );
    }
    v11 = *(a1 + 28);
    if ( v11 >= 1 )
    {
      v12 = 0;
      while ( (CSVColumn::equals(*(*(a1 + 16) + 8 * v12), *(*(a2 + 16) + 8 * v12)) & 1) != 0 )
      {
        ++v12;
        result = 1;
        if ( v11 == v12 )
          return result;
      }
      return 0;
    }
  }
  return 1;
}

//----- (0000000000564AB0) ----------------------------------------------------
__int64 __fastcall CSVTable::getArraySizeAt(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v6; // x10
  int v7; // w10
  __int64 v8; // x20
  int Size; // w0
  int v11; // w21
  int RowOffset; // w1

  v3 = *(a1 + 44);
  if ( v3 < 1 )
    return 0;
  v4 = *(a1 + 32);
  v6 = 0;
  while ( *(v4 + 8 * v6) != a2 )
  {
    if ( v3 == ++v6 )
      return 0;
  }
  if ( v6 == -1 )
    return 0;
  v7 = v6 + 1;
  v8 = *(*(a1 + 16) + 8LL * a3);
  if ( v7 >= v3 )
    Size = CSVColumn::getSize(*(*(a1 + 16) + 8LL * a3));
  else
    Size = CSVRow::getRowOffset(*(v4 + 8LL * v7));
  v11 = Size;
  RowOffset = CSVRow::getRowOffset(a2);
  return CSVColumn::getArraySize(v8, RowOffset, v11);
}

//----- (000000000056C9A4) ----------------------------------------------------
__int64 __fastcall CSVTable::getIntegerValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 12) < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  while ( !String::equals(*a1 + v6, a2) )
  {
    ++v7;
    v6 += 16;
    if ( v7 >= *(a1 + 12) )
      return 0;
  }
  if ( (v7 & 0x80000000) != 0 )
    return 0;
  else
    return CSVColumn::getIntValue(*(*(a1 + 16) + 8 * v7), a3);
}

//----- (00000000005FE794) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnTypeCount(__int64 a1)
{
  return *(a1 + 28);
}

//----- (00000000006052FC) ----------------------------------------------------
__int64 __fastcall CSVTable::setParentNode(__int64 result, __int64 a2)
{
  *(result + 48) = a2;
  return result;
}

//----- (00000000006063A8) ----------------------------------------------------
__int64 __fastcall CSVTable::getRowByName(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v5; // x22
  __int64 v6; // x21
  void *Name; // x0
  bool v8; // w0

  v2 = *(a1 + 44);
  while ( 1 )
  {
    v5 = v2 - 1;
    if ( v2 < 1 )
      break;
    v6 = *(*(a1 + 32) + 8 * v2 - 8);
    Name = CSVRow::getName(v6);
    v8 = String::equals(Name, a2);
    v2 = v5;
    if ( v8 )
      return v6;
  }
  return 0;
}

//----- (0000000000629A04) ----------------------------------------------------
void __fastcall CSVTable::columnNamesLoaded(__int64 a1)
{
  int v1; // w21
  __int64 v3; // x0
  unsigned __int64 v4; // x0
  int v5; // w9
  __int64 *v6; // x8
  unsigned __int64 v7; // x20
  __int64 v8; // x10
  __int64 v9; // x11
  _QWORD *v10; // x10
  __int64 v11; // x10
  bool v12; // cc
  __int64 v13; // x10
  _OWORD *v14; // x14
  __int64 *v15; // x13
  __int128 *v16; // x8
  __int64 v17; // x15
  __int128 v18; // q0
  __int128 v19; // q1
  __int64 v20; // t1

  v1 = *(a1 + 12);
  if ( *(a1 + 24) >= v1 )
    return;
  if ( v1 >> 61 )
    v3 = -1;
  else
    v3 = 8LL * v1;
  v4 = ___Znam(v3);
  v5 = *(a1 + 28);
  v6 = *(a1 + 16);
  v7 = v4;
  v8 = (v5 - 1);
  if ( v5 >= 1 )
  {
    v9 = v8 + 1;
    if ( (v8 + 1) >= 4 )
    {
      v11 = 8 * v8 + 8;
      if ( v4 >= v6 + v11 || (v12 = v4 + v11 > v6, v10 = v4, !v12) )
      {
        v13 = v9 & 0x1FFFFFFFCLL;
        v14 = (v4 + 16);
        v5 -= v9 & 0xFFFFFFFC;
        v15 = &v6[v13];
        v10 = (v4 + v13 * 8);
        v16 = (v6 + 2);
        v17 = v9 & 0x1FFFFFFFCLL;
        do
        {
          v18 = *(v16 - 1);
          v19 = *v16;
          v17 -= 4;
          v16 += 2;
          *(v14 - 1) = v18;
          *v14 = v19;
          v14 += 2;
        }
        while ( v17 );
        v6 = v15;
        if ( v9 == (v9 & 0x1FFFFFFFCLL) )
          goto LABEL_14;
      }
    }
    else
    {
      v10 = v4;
    }
    do
    {
      v20 = *v6++;
      --v5;
      *v10++ = v20;
    }
    while ( v5 > 0 );
LABEL_14:
    v6 = *(a1 + 16);
  }
  if ( v6 )
    ___ZdaPv(v6);
  *(a1 + 16) = v7;
  *(a1 + 24) = v1;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000063B664) ----------------------------------------------------
void __fastcall CSVTable::addEmptyLine(__int64 a1, int a2)
{
  int Size; // w20
  __int64 v4; // x23
  unsigned int *v5; // x22
  int Type; // w0

  Size = a2;
  if ( a2 == -1 )
  {
    if ( *(a1 + 28) )
      Size = CSVColumn::getSize(**(a1 + 16));
    else
      Size = 0;
  }
  if ( *(a1 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*(a1 + 16) + 8 * v4);
      Type = CSVColumn::getType(v5);
      if ( Type == 2 )
      {
        CSVColumn::addBooleanValueAt(v5, 2, Size);
      }
      else if ( Type == 1 )
      {
        CSVColumn::addIntValueAt(v5, 0x7FFFFFFF, Size);
      }
      else
      {
        CSVColumn::addStringValueAt(v5, &EMPTY_STRING, Size);
      }
      ++v4;
    }
    while ( v4 < *(a1 + 12) );
  }
}

//----- (0000000000663D00) ----------------------------------------------------
// Alternative name is '_ZN8CSVTableC1EP7CSVNodeii'
void __fastcall CSVTable::CSVTable(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // w21
  int v9; // w8
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  int v12; // w9
  __int64 *v13; // x8
  unsigned __int64 v14; // x24
  __int64 v15; // x10
  __int64 v16; // x11
  _QWORD *v17; // x10
  __int64 v18; // x10
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x0
  unsigned __int64 v29; // x0
  int v30; // w9
  __int64 *v31; // x8
  unsigned __int64 v32; // x22
  __int64 v33; // x10
  __int64 v34; // x11
  _QWORD *v35; // x10
  __int64 v36; // x10
  __int64 v37; // x10
  _OWORD *v38; // x14
  __int64 *v39; // x13
  __int128 *v40; // x8
  __int64 v41; // x15
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // t1

  if ( a3 <= 0 )
    v4 = 4;
  else
    v4 = a3;
  *(a1 + 44) = 0u;
  *(a1 + 16) = 0u;
  *(a1 + 32) = 0u;
  *a1 = 0u;
  LogicArrayList<String>::ensureCapacity(a1, v4);
  v9 = *(a1 + 40);
  *(a1 + 56) = a4;
  if ( v9 >= a4 )
    goto LABEL_21;
  if ( a4 >> 61 )
    v10 = -1;
  else
    v10 = 8LL * a4;
  v11 = ___Znam(v10);
  v12 = *(a1 + 44);
  v13 = *(a1 + 32);
  v14 = v11;
  v15 = (v12 - 1);
  if ( v12 >= 1 )
  {
    v16 = v15 + 1;
    if ( (v15 + 1) >= 4 )
    {
      v18 = 8 * v15 + 8;
      if ( v11 >= v13 + v18 || (v19 = v11 + v18 > v13, v17 = v11, !v19) )
      {
        v20 = v16 & 0x1FFFFFFFCLL;
        v21 = (v11 + 16);
        v12 -= v16 & 0xFFFFFFFC;
        v22 = &v13[v20];
        v17 = (v11 + v20 * 8);
        v23 = (v13 + 2);
        v24 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v25 = *(v23 - 1);
          v26 = *v23;
          v24 -= 4;
          v23 += 2;
          *(v21 - 1) = v25;
          *v21 = v26;
          v21 += 2;
        }
        while ( v24 );
        v13 = v22;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_17;
      }
    }
    else
    {
      v17 = v11;
    }
    do
    {
      v27 = *v13++;
      --v12;
      *v17++ = v27;
    }
    while ( v12 > 0 );
LABEL_17:
    v13 = *(a1 + 32);
  }
  if ( v13 )
    ___ZdaPv(v13);
  *(a1 + 32) = v14;
  *(a1 + 40) = a4;
LABEL_21:
  if ( a3 < 0 || *(a1 + 24) >= v4 )
    goto LABEL_39;
  if ( v4 >> 61 )
    v28 = -1;
  else
    v28 = 8LL * v4;
  v29 = ___Znam(v28);
  v30 = *(a1 + 28);
  v31 = *(a1 + 16);
  v32 = v29;
  v33 = (v30 - 1);
  if ( v30 >= 1 )
  {
    v34 = v33 + 1;
    if ( (v33 + 1) >= 4 )
    {
      v36 = 8 * v33 + 8;
      if ( v29 >= v31 + v36 || (v19 = v29 + v36 > v31, v35 = v29, !v19) )
      {
        v37 = v34 & 0x1FFFFFFFCLL;
        v38 = (v29 + 16);
        v30 -= v34 & 0xFFFFFFFC;
        v39 = &v31[v37];
        v35 = (v29 + v37 * 8);
        v40 = (v31 + 2);
        v41 = v34 & 0x1FFFFFFFCLL;
        do
        {
          v42 = *(v40 - 1);
          v43 = *v40;
          v41 -= 4;
          v40 += 2;
          *(v38 - 1) = v42;
          *v38 = v43;
          v38 += 2;
        }
        while ( v41 );
        v31 = v39;
        if ( v34 == (v34 & 0x1FFFFFFFCLL) )
          goto LABEL_35;
      }
    }
    else
    {
      v35 = v29;
    }
    do
    {
      v44 = *v31++;
      --v30;
      *v35++ = v44;
    }
    while ( v30 > 0 );
LABEL_35:
    v31 = *(a1 + 16);
  }
  if ( v31 )
    ___ZdaPv(v31);
  *(a1 + 16) = v32;
  *(a1 + 24) = v4;
LABEL_39:
  *(a1 + 48) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000067EE2C) ----------------------------------------------------
void *__fastcall CSVTable::getValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 12) < 1 )
    return &EMPTY_STRING;
  v6 = 0;
  v7 = 0;
  while ( !String::equals(*a1 + v6, a2) )
  {
    ++v7;
    v6 += 16;
    if ( v7 >= *(a1 + 12) )
      return &EMPTY_STRING;
  }
  if ( (v7 & 0x80000000) != 0 )
    return &EMPTY_STRING;
  else
    return CSVColumn::getStringValue(*(*(a1 + 16) + 8 * v7), a3);
}

//----- (0000000000686FB8) ----------------------------------------------------
__int64 __fastcall CSVTable::addColumn(__int64 a1, __int64 a2)
{
  int v2; // w8
  int v5; // w8
  int v6; // w1
  __int64 v7; // x9

  v2 = *(a1 + 12);
  if ( v2 == *(a1 + 8) )
  {
    v5 = 2 * v2;
    if ( v5 )
      v6 = v5;
    else
      v6 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v6);
    v2 = *(a1 + 12);
  }
  v7 = *a1;
  *(a1 + 12) = v2 + 1;
  return String::operator=(v7 + 16LL * v2, a2);
}

//----- (00000000006B6C7C) ----------------------------------------------------
void __fastcall CSVTable::addRow(__int64 a1, __int64 a2)
{
  int v2; // w22
  int v5; // w23
  __int64 v6; // x0
  unsigned __int64 v7; // x0
  __int64 *v8; // x8
  __int64 v9; // x9
  unsigned __int64 v10; // x21
  __int64 v11; // x11
  int v12; // w9
  _QWORD *v13; // x10
  __int64 v14; // x9
  bool v15; // cc
  __int64 v16; // x10
  _OWORD *v17; // x14
  __int64 *v18; // x13
  __int128 *v19; // x8
  __int64 v20; // x15
  __int128 v21; // q0
  __int128 v22; // q1
  __int64 v23; // t1
  __int64 v24; // x8

  v2 = *(a1 + 44);
  if ( v2 != *(a1 + 40) )
    goto LABEL_22;
  v5 = 2 * v2 ? 2 * v2 : 5;
  if ( v2 >= v5 )
    goto LABEL_22;
  if ( v5 >> 61 )
    v6 = -1;
  else
    v6 = 8LL * v5;
  v7 = ___Znam(v6);
  v8 = *(a1 + 32);
  v9 = (v2 - 1);
  v10 = v7;
  if ( v2 >= 1 )
  {
    v11 = v9 + 1;
    if ( (v9 + 1) >= 4 )
    {
      v14 = 8 * v9 + 8;
      if ( v7 >= v8 + v14 || (v15 = v7 + v14 > v8, v12 = v2, v13 = v7, !v15) )
      {
        v16 = v11 & 0x1FFFFFFFCLL;
        v17 = (v7 + 16);
        v12 = v2 - (v11 & 0xFFFFFFFC);
        v18 = &v8[v16];
        v13 = (v7 + v16 * 8);
        v19 = (v8 + 2);
        v20 = v11 & 0x1FFFFFFFCLL;
        do
        {
          v21 = *(v19 - 1);
          v22 = *v19;
          v20 -= 4;
          v19 += 2;
          *(v17 - 1) = v21;
          *v17 = v22;
          v17 += 2;
        }
        while ( v20 );
        v8 = v18;
        if ( v11 == (v11 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v12 = v2;
      v13 = v7;
    }
    do
    {
      v23 = *v8++;
      --v12;
      *v13++ = v23;
    }
    while ( v12 > 0 );
LABEL_18:
    v8 = *(a1 + 32);
  }
  if ( v8 )
  {
    ___ZdaPv(v8);
    v2 = *(a1 + 44);
  }
  *(a1 + 32) = v10;
  *(a1 + 40) = v5;
LABEL_22:
  v24 = *(a1 + 32);
  *(a1 + 44) = v2 + 1;
  *(v24 + 8LL * v2) = a2;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000006D7B28) ----------------------------------------------------
__int64 __fastcall CSVTable::getRowIndex(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 result; // x0

  v2 = *(a1 + 44);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 32);
  result = 0;
  while ( *(v3 + 8 * result) != a2 )
  {
    if ( v2 == ++result )
      return 0xFFFFFFFFLL;
  }
  return result;
}

//----- (00000000006F3E7C) ----------------------------------------------------
__int64 __fastcall CSVTable::getRowCountOfCSVRow(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v5; // x10
  int Size; // w0
  int v8; // w20

  v2 = *(a1 + 44);
  if ( v2 < 1 )
    return 0xFFFFFFFFLL;
  v3 = *(a1 + 32);
  v5 = 0;
  while ( *(v3 + 8 * v5) != a2 )
  {
    if ( v2 == ++v5 )
      return 0xFFFFFFFFLL;
  }
  if ( v2 - 1 <= v5 )
  {
    if ( !*(a1 + 28) )
    {
      v8 = 0;
      return v8 - CSVRow::getRowOffset(a2);
    }
    Size = CSVColumn::getSize(**(a1 + 16));
  }
  else
  {
    Size = CSVRow::getRowOffset(*(v3 + 8LL * (v5 + 1)));
  }
  v8 = Size;
  return v8 - CSVRow::getRowOffset(a2);
}

//----- (00000000006FC690) ----------------------------------------------------
__int64 __fastcall CSVTable::getCSVColumn(__int64 a1, int a2)
{
  return *(*(a1 + 16) + 8LL * a2);
}

//----- (0000000000703764) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnIndexByName(__int64 a1, __int64 a2, int a3)
{
  int v3; // w22
  unsigned int v4; // w19
  __int64 i; // x23

  v3 = *(a1 + 12);
  if ( v3 <= a3 )
  {
    return -1;
  }
  else
  {
    v4 = a3;
    for ( i = 16LL * a3; !String::equals(*a1 + i, a2); i += 16 )
    {
      if ( v3 == ++v4 )
        return -1;
    }
  }
  return v4;
}

//----- (0000000000748054) ----------------------------------------------------
__int64 __fastcall CSVTable::getRowAt(__int64 a1, int a2)
{
  return *(*(a1 + 32) + 8LL * a2);
}

//----- (00000000007BEEDC) ----------------------------------------------------
void __fastcall CSVTable::addColumnAt(__int64 a1, __int64 a2, int a3, int a4)
{
  int v4; // w24
  int v9; // w25
  __int64 v10; // x0
  unsigned __int64 v11; // x0
  __int64 *v12; // x8
  __int64 v13; // x9
  unsigned __int64 v14; // x23
  __int64 v15; // x11
  int v16; // w9
  _QWORD *v17; // x10
  __int64 v18; // x9
  bool v19; // cc
  __int64 v20; // x10
  _OWORD *v21; // x14
  __int64 *v22; // x13
  __int128 *v23; // x8
  __int64 v24; // x15
  __int128 v25; // q0
  __int128 v26; // q1
  __int64 v27; // t1
  __int64 v28; // x8
  int v29; // w8
  int v30; // w8
  int v31; // w1
  __int64 v32; // x9
  int v33; // w9
  int v34; // w8
  __int64 v35; // x24
  __int64 v36; // x23
  int v37; // w22
  __int64 v38; // x25
  __int64 v39; // x22
  _BYTE v40[16]; // [xsp+0h] [xbp-50h] BYREF

  if ( a4 < 0 || (v4 = *(a1 + 28), v4 < a4) )
  {
    Debugger::warning();
    return;
  }
  if ( v4 != *(a1 + 12) )
  {
    Debugger::error(str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12785);
    v4 = *(a1 + 28);
  }
  if ( v4 == *(a1 + 24) )
  {
    v9 = 2 * v4 ? 2 * v4 : 5;
    if ( v4 < v9 )
    {
      if ( v9 >> 61 )
        v10 = -1;
      else
        v10 = 8LL * v9;
      v11 = ___Znam(v10);
      v12 = *(a1 + 16);
      v13 = (v4 - 1);
      v14 = v11;
      if ( v4 < 1 )
        goto LABEL_24;
      v15 = v13 + 1;
      if ( (v13 + 1) >= 4 )
      {
        v18 = 8 * v13 + 8;
        if ( v11 >= v12 + v18 || (v19 = v11 + v18 > v12, v16 = v4, v17 = v11, !v19) )
        {
          v20 = v15 & 0x1FFFFFFFCLL;
          v21 = (v11 + 16);
          v16 = v4 - (v15 & 0xFFFFFFFC);
          v22 = &v12[v20];
          v17 = (v11 + v20 * 8);
          v23 = (v12 + 2);
          v24 = v15 & 0x1FFFFFFFCLL;
          do
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            v24 -= 4;
            v23 += 2;
            *(v21 - 1) = v25;
            *v21 = v26;
            v21 += 2;
          }
          while ( v24 );
          v12 = v22;
          if ( v15 == (v15 & 0x1FFFFFFFCLL) )
            goto LABEL_23;
        }
      }
      else
      {
        v16 = v4;
        v17 = v11;
      }
      do
      {
        v27 = *v12++;
        --v16;
        *v17++ = v27;
      }
      while ( v16 > 0 );
LABEL_23:
      v12 = *(a1 + 16);
LABEL_24:
      if ( v12 )
      {
        ___ZdaPv(v12);
        v4 = *(a1 + 28);
      }
      *(a1 + 16) = v14;
      *(a1 + 24) = v9;
    }
  }
  v28 = *(a1 + 16);
  *(a1 + 28) = v4 + 1;
  *(v28 + 8LL * v4) = 0;
  String::String(v40, str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_12785);
  v29 = *(a1 + 12);
  if ( v29 == *(a1 + 8) )
  {
    v30 = 2 * v29;
    if ( v30 )
      v31 = v30;
    else
      v31 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v31);
    v29 = *(a1 + 12);
  }
  v32 = *a1;
  *(a1 + 12) = v29 + 1;
  String::operator=(v32 + 16LL * v29, v40);
  String::~String(v40);
  v33 = *(a1 + 28);
  v34 = v33 - 1;
  if ( v33 - 1 <= a4 )
  {
    v36 = a4;
  }
  else
  {
    v35 = v34;
    v36 = a4;
    v37 = v33 - 2;
    v38 = 16LL * v34;
    do
    {
      *(*(a1 + 16) + 8 * v35) = *(*(a1 + 16) + 8LL * v37);
      String::operator=(*a1 + v38, *a1 + 16LL * v37);
      --v35;
      --v37;
      v38 -= 16;
    }
    while ( v35 > v36 );
  }
  v39 = ___Znwm(0x38u);
  CSVColumn::CSVColumn(v39, a3, *(a1 + 56));
  *(*(a1 + 16) + 8 * v36) = v39;
  String::operator=(*a1 + 16 * v36, a2);
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007F8F50) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnName(_QWORD *a1, int a2)
{
  return *a1 + 16LL * a2;
}

//----- (000000000087BF5C) ----------------------------------------------------
__int64 __fastcall CSVTable::getRowCount(__int64 a1)
{
  return *(a1 + 44);
}

//----- (00000000008BAFA4) ----------------------------------------------------
__int64 __fastcall CSVTable::removeRow(__int64 a1, int a2)
{
  __int64 v2; // x8
  __int64 *v5; // x21
  __int64 v6; // x22
  __int64 v7; // t1
  __int64 v8; // x12
  int v9; // w11
  __int64 *v10; // x10
  __int64 v11; // x21
  int v12; // w8
  int v13; // w9
  __int64 v14; // x22
  unsigned __int64 v15; // x11
  _OWORD *v16; // x12
  __int64 v17; // x14
  __int128 v18; // q1
  _QWORD *v19; // x10

  v2 = *(a1 + 28);
  if ( v2 )
  {
    v5 = *(a1 + 16);
    v6 = 8 * v2;
    do
    {
      v7 = *v5++;
      CSVColumn::remove(v7, a2, *(a1 + 44) - a2);
      v6 -= 8;
    }
    while ( v6 );
  }
  v8 = *(a1 + 32);
  v9 = *(a1 + 44);
  v10 = (v8 + 8LL * a2);
  v11 = *v10;
  v12 = v9 - 1;
  v13 = v9 - 1 - a2;
  *(a1 + 44) = v9 - 1;
  if ( v9 - 1 > a2 )
  {
    v14 = a2;
    if ( v13 <= 0 )
      goto LABEL_17;
    v15 = (v9 - a2 - 2) + 1LL;
    if ( v15 < 4 )
      goto LABEL_10;
    v13 -= v15 & 0xFFFFFFFC;
    v10 += v15 & 0x1FFFFFFFCLL;
    v16 = (v8 + 8LL * a2 + 16);
    v17 = v15 & 0x1FFFFFFFCLL;
    do
    {
      v18 = *(v16 + 8);
      v17 -= 4;
      *(v16 - 1) = *(v16 - 8);
      *v16 = v18;
      v16 += 2;
    }
    while ( v17 );
    if ( v15 != (v15 & 0x1FFFFFFFCLL) )
    {
LABEL_10:
      v19 = v10 + 1;
      do
      {
        --v13;
        *(v19 - 1) = *v19;
        ++v19;
      }
      while ( v13 > 0 );
    }
    if ( v12 > a2 )
    {
LABEL_17:
      do
      {
        CSVRow::setRowOffset(*(*(a1 + 32) + 8 * v14), v14);
        ++v14;
      }
      while ( v14 < *(a1 + 44) );
    }
  }
  return v11;
}

//----- (00000000008D0920) ----------------------------------------------------
__int64 __fastcall CSVTable::getColumnCount(__int64 a1)
{
  return *(a1 + 12);
}

//----- (00000000008E63FC) ----------------------------------------------------
__int64 __fastcall CSVTable::setStringValueAt(__int64 a1, __int64 a2, int a3, int a4)
{
  return CSVColumn::setStringValue(*(*(a1 + 16) + 8LL * a3), a2, a4);
}

//----- (00000000008E851C) ----------------------------------------------------
__int64 __fastcall CSVTable::getIntegerValueAt(__int64 a1, int a2, int a3)
{
  if ( a2 < 0 )
    return 0;
  else
    return CSVColumn::getIntValue(*(*(a1 + 16) + 8LL * a2), a3);
}

//----- (00000000008F2E38) ----------------------------------------------------
bool __fastcall CSVTable::getBooleanValueAt(__int64 a1, int a2, int a3)
{
  return (a2 & 0x80000000) == 0 && CSVColumn::getBooleanValue(*(*(a1 + 16) + 8LL * a2), a3);
}

//----- (0000000000933E04) ----------------------------------------------------
void __fastcall CSVTable::setIntegerValue(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // x23
  __int64 v9; // x25
  __int64 v10; // x24
  int v11; // w8
  int v12; // w1
  __int64 v13; // x9

  LODWORD(v4) = *(a1 + 12);
  if ( v4 >= 1 )
  {
    v9 = 0;
    v10 = 0;
    while ( !String::equals(*a1 + v9, a3) )
    {
      v4 = *(a1 + 12);
      ++v10;
      v9 += 16;
      if ( v10 >= v4 )
        goto LABEL_9;
    }
    if ( v10 != -1 )
    {
      LODWORD(v4) = v10;
      goto LABEL_15;
    }
    LODWORD(v4) = *(a1 + 12);
  }
LABEL_9:
  v11 = v4;
  if ( v4 == *(a1 + 8) )
  {
    if ( 2 * v4 )
      v12 = 2 * v4;
    else
      v12 = 5;
    LogicArrayList<String>::ensureCapacity(a1, v12);
    v11 = *(a1 + 12);
  }
  v13 = *a1;
  *(a1 + 12) = v11 + 1;
  String::operator=(v13 + 16LL * v11, a3);
  CSVTable::addColumnType(a1, 1);
LABEL_15:
  CSVColumn::setIntegerValue(*(*(a1 + 16) + 8LL * v4), a2, a4);
}

//----- (0000000000942B30) ----------------------------------------------------
bool __fastcall CSVTable::isEmptyValueAt(__int64 a1, int a2, int a3)
{
  return a2 < 0 || CSVColumn::isEmptyValue(*(*(a1 + 16) + 8LL * a2), a3);
}

//----- (000000000095F8F8) ----------------------------------------------------
bool __fastcall CSVTable::getBooleanValue(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // x23
  __int64 v7; // x22

  if ( *(a1 + 12) < 1 )
    return 0;
  v6 = 0;
  v7 = 0;
  while ( !String::equals(*a1 + v6, a2) )
  {
    ++v7;
    v6 += 16;
    if ( v7 >= *(a1 + 12) )
      return 0;
  }
  return (v7 & 0x80000000) == 0 && CSVColumn::getBooleanValue(*(*(a1 + 16) + 8 * v7), a3);
}
