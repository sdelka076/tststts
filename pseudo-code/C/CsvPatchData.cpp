//
// Group: CsvPatchData
// Total functions: 9
//

//----- (0000000000319090) ----------------------------------------------------
void __fastcall CsvPatchData::clearData(__int64 *a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  void *v4; // x0
  void *v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  void *v8; // x21
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x20
  int v12; // w9
  __int64 v13; // x22
  int v14; // w23
  int v15; // w21
  __int64 v16; // x24
  int i; // w25
  char *v18; // x12
  int v19; // w11
  void **v20; // x10
  void *v21; // x0
  int v22; // w8
  unsigned __int64 v23; // x11
  __int64 v24; // x9
  char *v25; // x12
  __int128 v26; // q1
  _QWORD *v27; // x9

  v2 = *a1;
  if ( v2 )
  {
    CSVTable::destruct(v2);
    v3 = *a1;
    if ( *a1 )
    {
      v4 = v3[4];
      if ( v4 )
        ___ZdaPv(v4);
      v3[4] = 0;
      v3[5] = 0;
      v5 = v3[2];
      if ( v5 )
        ___ZdaPv(v5);
      v3[2] = 0;
      v3[3] = 0;
      v6 = *v3;
      if ( *v3 )
      {
        v8 = (v6 - 8);
        v7 = *(v6 - 8);
        if ( v7 )
        {
          v9 = 16 * v7;
          v10 = v6 - 16;
          do
          {
            String::~String(v10 + v9);
            v9 -= 16;
          }
          while ( v9 );
        }
        ___ZdaPv(v8);
      }
      ___ZdlPv(v3);
    }
    *a1 = 0;
  }
  v11 = a1[1];
  if ( v11 )
  {
    v12 = *(v11 + 12);
    if ( v12 < 1 )
      goto LABEL_36;
    v13 = v12;
    v14 = ~v12;
    v15 = 0;
    v16 = v12 + 1LL;
    for ( i = ~v12; ; ++i )
    {
      v18 = *v11;
      v19 = v13--;
      v20 = (*v11 + 8 * v13);
      v21 = *v20;
      *(v11 + 12) = v12 - 1;
      if ( v12 > v19 )
      {
        v22 = v12 - 1 - v13;
        if ( v22 >= 1 )
        {
          v23 = (v12 + v15 + v14) + 1LL;
          if ( v23 < 4 )
            goto LABEL_23;
          v22 -= v23 & 0xFFFFFFFC;
          v20 += v23 & 0x1FFFFFFFCLL;
          v24 = ((v12 + i) + 1LL) & 0x1FFFFFFFCLL;
          v25 = &v18[8 * v16];
          do
          {
            v26 = *(v25 + 8);
            v24 -= 4;
            *(v25 - 1) = *(v25 - 8);
            *v25 = v26;
            v25 += 32;
          }
          while ( v24 );
          if ( v23 != (v23 & 0x1FFFFFFFCLL) )
          {
LABEL_23:
            v27 = v20 + 1;
            do
            {
              --v22;
              *(v27 - 1) = *v27;
              ++v27;
            }
            while ( v22 > 0 );
          }
        }
      }
      if ( v21 )
        ___ZdlPv(v21);
      v11 = a1[1];
      if ( v13 < 1 )
        break;
      v12 = *(v11 + 12);
      ++v15;
      --v16;
    }
    if ( v11 )
    {
LABEL_36:
      if ( *v11 )
        ___ZdaPv(*v11);
      ___ZdlPv(v11);
    }
    a1[1] = 0;
  }
}

//----- (00000000003E6978) ----------------------------------------------------
void __fastcall CsvPatchData::collectReferredTIDsTo(__int64 *a1, __int64 a2)
{
  __int64 *v2; // x19
  __int64 v4; // x0
  int ColumnCount; // w0
  int v6; // w21
  int v7; // w22
  __int64 ColumnName; // x0
  _DWORD *CSVColumn; // x26
  _BOOL4 v10; // w27
  int Size; // w0
  int v12; // w28
  int i; // w23
  __int64 v14; // x9
  _DWORD *StringValue; // x21
  _BOOL4 v16; // w19
  int v17; // w8
  int v18; // w8
  int v19; // w1
  int v20; // [xsp+Ch] [xbp-74h]
  __int64 *v21; // [xsp+10h] [xbp-70h]
  _BYTE v22[16]; // [xsp+18h] [xbp-68h] BYREF
  __int64 v23; // [xsp+28h] [xbp-58h]

  v2 = a1;
  v23 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v4 = *a1;
  if ( !v4 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
    v4 = *v2;
  }
  ColumnCount = CSVTable::getColumnCount(v4);
  if ( ColumnCount >= 1 )
  {
    v6 = ColumnCount;
    v7 = 0;
    v21 = v2;
    v20 = ColumnCount;
    do
    {
      if ( !CSVTable::getColumnType(*v2, v7) )
      {
        ColumnName = CSVTable::getColumnName(*v2, v7);
        String::String(v22, ColumnName);
        CSVColumn = CSVTable::getCSVColumn(*v2, v7);
        v10 = String::endsWith(v22, "TID");
        Size = CSVColumn::getSize(CSVColumn);
        if ( Size >= 1 )
        {
          v12 = Size;
          for ( i = 0; i != v12; ++i )
          {
            StringValue = CSVColumn::getStringValue(CSVColumn, i);
            v16 = String::startsWith(StringValue, "TID_");
            if ( *StringValue && ((v10 ^ v16) & 1) != 0 )
              Debugger::error("TID_** format not in a column that has name ending TID");
            if ( v16 )
            {
              v17 = *(a2 + 12);
              if ( v17 == *(a2 + 8) )
              {
                v18 = 2 * v17;
                if ( v18 )
                  v19 = v18;
                else
                  v19 = 5;
                LogicArrayList<String>::ensureCapacity(a2, v19);
                v17 = *(a2 + 12);
              }
              v14 = *a2;
              *(a2 + 12) = v17 + 1;
              String::operator=(v14 + 16LL * v17, StringValue);
            }
          }
        }
        String::~String(v22);
        v2 = v21;
        v6 = v20;
      }
      ++v7;
    }
    while ( v7 != v6 );
  }
}

//----- (00000000003F0EB0) ----------------------------------------------------
void *__fastcall CsvPatchData::getColumnTypeName(unsigned int a1)
{
  if ( a1 < 3 )
    return *(&switch_table__ZN12CsvPatchData17getColumnTypeNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9576 + a1);
  Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
  return &COLUMN_TYPE_NAME_STRING;
}
// D67AD8: using guessed type _UNKNOWN *switch_table__ZN12CsvPatchData17getColumnTypeNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9576;

//----- (00000000004390D0) ----------------------------------------------------
__int64 __fastcall CsvPatchData::createSaveJSON(_QWORD **a1)
{
  __int64 v2; // x19
  __int64 v3; // x22
  int ColumnCount; // w21
  _QWORD *v5; // x25
  _QWORD *v6; // x24
  _QWORD *v7; // x23
  int v8; // w19
  __int64 v9; // x0
  int ColumnType; // w28
  _QWORD *v11; // x27
  __int64 v12; // x26
  __int64 ColumnName; // x0
  _QWORD *v14; // x22
  __int64 v15; // x23
  __int64 v16; // x25
  int *v17; // x27
  __int64 v18; // x26
  __int64 v19; // x19
  int i; // w25
  bool BooleanValue; // w0
  __int64 v22; // x26
  unsigned int *CSVColumn; // x27
  int Type; // w28
  int IntValue; // w0
  __int64 StringValue; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-120h]
  __int64 v29; // [xsp+8h] [xbp-118h]
  _BYTE v30[16]; // [xsp+10h] [xbp-110h] BYREF
  _BYTE v31[16]; // [xsp+20h] [xbp-100h] BYREF
  _BYTE v32[16]; // [xsp+30h] [xbp-F0h] BYREF
  _BYTE v33[16]; // [xsp+40h] [xbp-E0h] BYREF
  _BYTE v34[16]; // [xsp+50h] [xbp-D0h] BYREF
  _BYTE v35[16]; // [xsp+60h] [xbp-C0h] BYREF
  _BYTE v36[16]; // [xsp+70h] [xbp-B0h] BYREF
  _QWORD v37[2]; // [xsp+80h] [xbp-A0h] BYREF
  _BYTE v38[16]; // [xsp+90h] [xbp-90h] BYREF
  _BYTE v39[16]; // [xsp+A0h] [xbp-80h] BYREF
  _BYTE v40[16]; // [xsp+B0h] [xbp-70h] BYREF
  __int64 v41; // [xsp+C0h] [xbp-60h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v41 = *(StatusReg + 40);
  v2 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v2);
  String::String(v38, "type");
  v29 = v2;
  LogicJSONHelper::setInt(v2, v38, *(a1 + 4));
  String::~String(v38);
  v3 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v3);
  ColumnCount = CSVTable::getColumnCount(*a1);
  if ( ColumnCount >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      ColumnType = CSVTable::getColumnType(*a1, v8);
      v11 = ___Znwm(0x10u);
      v12 = ___Znwm(0x10u);
      ColumnName = CSVTable::getColumnName(*a1, v8);
      String::String(v12, ColumnName);
      LogicJSONString::LogicJSONString(v11, v12);
      if ( ColumnType == 2 )
      {
        if ( !v7 )
        {
          v7 = ___Znwm(0x18u);
          LogicJSONArray::LogicJSONArray(v7);
        }
        v9 = v7;
      }
      else if ( ColumnType == 1 )
      {
        if ( !v6 )
        {
          v6 = ___Znwm(0x18u);
          LogicJSONArray::LogicJSONArray(v6);
        }
        v9 = v6;
      }
      else
      {
        if ( ColumnType )
        {
          String::format(v37, "Unsupported column type %d", StatusReg);
          Debugger::error(v37);
          String::~String(v37);
          goto LABEL_7;
        }
        if ( !v5 )
        {
          v5 = ___Znwm(0x18u);
          LogicJSONArray::LogicJSONArray(v5);
        }
        v9 = v5;
      }
      LogicJSONArray::add(v9, v11);
LABEL_7:
      if ( ColumnCount == ++v8 )
        goto LABEL_19;
    }
  }
  v7 = 0;
  v6 = 0;
  v5 = 0;
LABEL_19:
  String::String(v36, "string");
  LogicJSONHelper::setNodeIfNotNull(v3, v36, v5);
  String::~String(v36);
  String::String(v35, "int");
  LogicJSONHelper::setNodeIfNotNull(v3, v35, v6);
  String::~String(v35);
  String::String(v34, "bool");
  LogicJSONHelper::setNodeIfNotNull(v3, v34, v7);
  String::~String(v34);
  String::String(v33, "cols");
  LogicJSONObject::put(v29, v33, v3);
  String::~String(v33);
  if ( CSVTable::getColumnRowCount(*a1) != *(a1[1] + 3) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
  v14 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v14);
  if ( CSVTable::getColumnRowCount(*a1) >= 1 )
  {
    v15 = 0;
    do
    {
      v19 = ___Znwm(0x28u);
      LogicJSONObject::LogicJSONObject(v19);
      if ( ColumnCount >= 1 )
      {
        for ( i = 0; i != ColumnCount; ++i )
        {
          v22 = CSVTable::getColumnName(*a1, i);
          CSVColumn = CSVTable::getCSVColumn(*a1, i);
          Type = CSVColumn::getType(CSVColumn);
          if ( !CSVColumn::isEmptyValue(CSVColumn, v15) )
          {
            if ( Type )
            {
              if ( Type == 2 )
              {
                BooleanValue = CSVColumn::getBooleanValue(CSVColumn, v15);
                LogicJSONHelper::setBool(v19, v22, BooleanValue);
              }
              else if ( Type == 1 )
              {
                IntValue = CSVColumn::getIntValue(CSVColumn, v15);
                LogicJSONHelper::setInt(v19, v22, IntValue);
              }
              else
              {
                Debugger::error("Unknown column type");
              }
            }
            else
            {
              StringValue = CSVColumn::getStringValue(CSVColumn, v15);
              LogicJSONHelper::setString(v19, v22, StringValue);
            }
          }
        }
      }
      v16 = ___Znwm(0x28u);
      LogicJSONObject::LogicJSONObject(v16);
      v17 = *(*a1[1] + 8 * v15);
      String::String(v32, "action");
      v18 = ___Znwm(0x28u);
      LogicJSONObject::LogicJSONObject(v18);
      String::String(v40, "type");
      LogicJSONHelper::setInt(v18, v40, *v17);
      String::~String(v40);
      String::String(v39, "offset");
      LogicJSONHelper::setInt(v18, v39, v17[1]);
      String::~String(v39);
      LogicJSONObject::put(v16, v32, v18);
      String::~String(v32);
      String::String(v31, "row");
      LogicJSONObject::put(v16, v31, v19);
      String::~String(v31);
      LogicJSONArray::add(v14, v16);
      ++v15;
    }
    while ( v15 < CSVTable::getColumnRowCount(*a1) );
  }
  String::String(v30, "rows");
  LogicJSONObject::put(v29, v30, v14);
  String::~String(v30);
  return v29;
}
// 439240: variable 'StatusReg' is possibly undefined

//----- (0000000000451320) ----------------------------------------------------
__int64 __fastcall CsvPatchData::addColumnsFromNameArrayToTable(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  int v7; // w22
  __int64 JSONString; // x0
  __int64 StringReference; // x0

  result = LogicJSONArray::size(a1);
  if ( result >= 1 )
  {
    v7 = 0;
    do
    {
      JSONString = LogicJSONArray::getJSONString(a1, v7);
      StringReference = LogicJSONString::getStringReference(JSONString);
      CSVTable::addColumnAndType(a3, StringReference, a2);
      ++v7;
      result = LogicJSONArray::size(a1);
    }
    while ( v7 < result );
  }
  return result;
}

//----- (000000000048DBC0) ----------------------------------------------------
void __fastcall CsvPatchData::destruct(__int64 a1)
{
  CsvPatchData::clearData(a1);
  *a1 = 0;
  *(a1 + 8) = 0;
  *(a1 + 16) = -1;
}

//----- (000000000068B630) ----------------------------------------------------
void __fastcall CsvPatchData::generateFromDataRows(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *CSVTable; // x21
  int ColumnCount; // w0
  unsigned __int64 v8; // x24
  int v9; // w22
  __int64 v10; // x27
  __int64 v11; // x23
  _QWORD *v12; // x25
  __int64 v13; // x0
  __int64 ColumnName; // x24
  int ColumnType; // w0
  int i; // w23
  __int64 v17; // x24
  __int64 v18; // x25
  int v19; // w0
  __int64 v20; // x28
  __int64 *v21; // x8
  int v22; // w24
  __int64 Row; // x0
  int RowOffset; // w23
  int j; // w25
  unsigned int *CSVColumn; // x26
  unsigned int *v27; // x0
  __int64 v28; // x25
  _DWORD *v29; // x0
  int v30; // w26
  _DWORD *v31; // x23
  int v32; // w19
  __int64 v33; // x0
  unsigned __int64 v34; // x0
  __int64 *v35; // x8
  __int64 v36; // x9
  unsigned __int64 v37; // x24
  __int64 v38; // x11
  int v39; // w9
  _QWORD *v40; // x10
  __int64 v41; // x9
  bool v42; // cc
  __int64 v43; // x10
  _OWORD *v44; // x14
  __int64 *v45; // x13
  __int128 *v46; // x8
  __int64 v47; // x15
  __int128 v48; // q0
  __int128 v49; // q1
  __int64 v50; // t1
  __int64 v51; // x23
  __int64 *v52; // x8
  int v53; // w19
  __int64 v54; // x0
  __int64 v55; // x25
  _DWORD *v56; // x0
  int v57; // w26
  _DWORD *v58; // x21
  int v59; // w28
  __int64 v60; // x0
  unsigned __int64 v61; // x0
  __int64 *v62; // x8
  __int64 v63; // x9
  unsigned __int64 v64; // x22
  __int64 v65; // x11
  int v66; // w9
  _QWORD *v67; // x10
  __int64 v68; // x9
  __int64 v69; // x10
  _OWORD *v70; // x14
  __int64 *v71; // x13
  __int128 *v72; // x8
  __int64 v73; // x15
  __int128 v74; // q0
  __int128 v75; // q1
  __int64 v76; // t1
  _QWORD *v77; // [xsp+8h] [xbp-58h]

  CsvPatchData::clearData(a1);
  CSVTable = LogicDataTable::getCSVTable(a2);
  *(a1 + 16) = LogicDataTable::getTableIndex(a2);
  ColumnCount = CSVTable::getColumnCount(CSVTable);
  v8 = *(a3 + 12);
  v9 = ColumnCount;
  v77 = a3;
  v10 = *(a3 + 12);
  v11 = ___Znwm(0x40u);
  CSVTable::CSVTable(v11, 0, v9, v8);
  *a1 = v11;
  v12 = ___Znwm(0x10u);
  *v12 = 0;
  v12[1] = 0;
  *(v12 + 2) = v8;
  if ( v8 >> 61 )
    v13 = -1;
  else
    v13 = 8 * v8;
  *v12 = ___Znam(v13);
  *(a1 + 8) = v12;
  if ( v9 >= 1 )
  {
    ColumnName = CSVTable::getColumnName(CSVTable, 0);
    ColumnType = CSVTable::getColumnType(CSVTable, 0);
    CSVTable::addColumnAndType(v11, ColumnName, ColumnType);
    if ( v9 != 1 )
    {
      for ( i = 1; i != v9; ++i )
      {
        v17 = *a1;
        v18 = CSVTable::getColumnName(CSVTable, i);
        v19 = CSVTable::getColumnType(CSVTable, i);
        CSVTable::addColumnAndType(v17, v18, v19);
      }
    }
  }
  if ( v10 >= 1 )
  {
    if ( v9 > 0 )
    {
      v20 = 0;
      while ( 1 )
      {
        v22 = *(*v77 + 4 * v20);
        Row = CSVTable::createRow(*a1);
        RowOffset = CSVRow::getRowOffset(Row);
        for ( j = 0; j != v9; ++j )
        {
          CSVColumn = CSVTable::getCSVColumn(CSVTable, j);
          v27 = CSVTable::getCSVColumn(*a1, j);
          CSVPatch::copyRawCSVValue(v27, RowOffset, CSVColumn, v22);
        }
        v28 = *(a1 + 8);
        v29 = ___Znwm(8u);
        *v29 = 0;
        v29[1] = v22;
        v30 = *(v28 + 12);
        v31 = v29;
        if ( v30 != *(v28 + 8) )
          goto LABEL_12;
        v32 = 2 * v30 ? 2 * v30 : 5;
        if ( v30 >= v32 )
          goto LABEL_12;
        v33 = v32 >> 61 ? -1LL : 8LL * v32;
        v34 = ___Znam(v33);
        v35 = *v28;
        v36 = (v30 - 1);
        v37 = v34;
        if ( v30 >= 1 )
          break;
LABEL_33:
        if ( v35 )
        {
          ___ZdaPv(v35);
          v30 = *(v28 + 12);
        }
        *v28 = v37;
        *(v28 + 8) = v32;
LABEL_12:
        v21 = *v28;
        ++v20;
        *(v28 + 12) = v30 + 1;
        v21[v30] = v31;
        if ( v20 == v10 )
          return;
      }
      v38 = v36 + 1;
      if ( (v36 + 1) >= 4 )
      {
        v41 = v36;
        if ( v34 >= &v35[v41 + 1] || (v42 = v34 + v41 * 8 + 8 > v35, v39 = v30, v40 = v34, !v42) )
        {
          v43 = v38 & 0x1FFFFFFFCLL;
          v44 = (v34 + 16);
          v39 = v30 - (v38 & 0xFFFFFFFC);
          v45 = &v35[v43];
          v40 = (v34 + v43 * 8);
          v46 = (v35 + 2);
          v47 = v38 & 0x1FFFFFFFCLL;
          do
          {
            v48 = *(v46 - 1);
            v49 = *v46;
            v47 -= 4;
            v46 += 2;
            *(v44 - 1) = v48;
            *v44 = v49;
            v44 += 2;
          }
          while ( v47 );
          v35 = v45;
          if ( v38 == (v38 & 0x1FFFFFFFCLL) )
            goto LABEL_32;
        }
      }
      else
      {
        v39 = v30;
        v40 = v34;
      }
      do
      {
        v50 = *v35++;
        --v39;
        *v40++ = v50;
      }
      while ( v39 > 0 );
LABEL_32:
      v35 = *v28;
      goto LABEL_33;
    }
    v51 = 0;
    while ( 1 )
    {
      v53 = *(*v77 + 4 * v51);
      v54 = CSVTable::createRow(*a1);
      CSVRow::getRowOffset(v54);
      v55 = *(a1 + 8);
      v56 = ___Znwm(8u);
      *v56 = 0;
      v56[1] = v53;
      v57 = *(v55 + 12);
      v58 = v56;
      if ( v57 == *(v55 + 8) )
      {
        v59 = 2 * v57 ? 2 * v57 : 5;
        if ( v57 < v59 )
          break;
      }
LABEL_37:
      v52 = *v55;
      ++v51;
      *(v55 + 12) = v57 + 1;
      v52[v57] = v58;
      if ( v51 == v10 )
        return;
    }
    if ( v59 >> 61 )
      v60 = -1;
    else
      v60 = 8LL * v59;
    v61 = ___Znam(v60);
    v62 = *v55;
    v63 = (v57 - 1);
    v64 = v61;
    if ( v57 < 1 )
    {
LABEL_56:
      if ( v62 )
      {
        ___ZdaPv(v62);
        v57 = *(v55 + 12);
      }
      *v55 = v64;
      *(v55 + 8) = v59;
      goto LABEL_37;
    }
    v65 = v63 + 1;
    if ( (v63 + 1) >= 4 )
    {
      v68 = v63;
      if ( v61 >= &v62[v68 + 1] || (v42 = v61 + v68 * 8 + 8 > v62, v66 = v57, v67 = v61, !v42) )
      {
        v69 = v65 & 0x1FFFFFFFCLL;
        v70 = (v61 + 16);
        v66 = v57 - (v65 & 0xFFFFFFFC);
        v71 = &v62[v69];
        v67 = (v61 + v69 * 8);
        v72 = (v62 + 2);
        v73 = v65 & 0x1FFFFFFFCLL;
        do
        {
          v74 = *(v72 - 1);
          v75 = *v72;
          v73 -= 4;
          v72 += 2;
          *(v70 - 1) = v74;
          *v70 = v75;
          v70 += 2;
        }
        while ( v73 );
        v62 = v71;
        if ( v65 == (v65 & 0x1FFFFFFFCLL) )
          goto LABEL_55;
      }
    }
    else
    {
      v66 = v57;
      v67 = v61;
    }
    do
    {
      v76 = *v62++;
      --v66;
      *v67++ = v76;
    }
    while ( v66 > 0 );
LABEL_55:
    v62 = *v55;
    goto LABEL_56;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (000000000087E230) ----------------------------------------------------
__int64 __fastcall CsvPatchData::getColumnTypeByName(__int64 a1)
{
  if ( String::equalsIgnoreCase(&COLUMN_TYPE_NAME_BOOLEAN, a1) )
    return 2;
  if ( String::equalsIgnoreCase(&COLUMN_TYPE_NAME_INT, a1) )
    return 1;
  if ( !String::equalsIgnoreCase(&COLUMN_TYPE_NAME_STRING, a1) )
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
  return 0;
}

//----- (00000000008EF4AC) ----------------------------------------------------
void __fastcall CsvPatchData::loadFromJSON(__int64 *a1, __int64 a2)
{
  __int64 JSONObject; // x22
  __int64 JSONArray; // x21
  __int64 v6; // x27
  __int64 v7; // x28
  __int64 v8; // x24
  int v9; // w25
  int v10; // w26
  int v11; // w23
  __int64 v12; // x21
  _QWORD *v13; // x22
  __int64 v14; // x0
  int v15; // w22
  __int64 JSONString; // x0
  __int64 StringReference; // x0
  __int64 v18; // x21
  int v19; // w22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  int v23; // w22
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w24
  int v27; // w20
  __int64 v28; // x28
  __int64 v29; // x27
  int v30; // w25
  __int64 CSVColumn; // x21
  int ColumnType; // w22
  __int64 ColumnName; // x0
  __int64 v34; // x0
  __int64 v35; // x26
  int v36; // w23
  int IntValue; // w0
  char isTrue; // w0
  __int64 v39; // x0
  __int64 v40; // x27
  __int64 v41; // x21
  unsigned __int64 *v42; // x21
  int v43; // w22
  int v44; // w23
  __int64 v45; // x0
  unsigned __int64 v46; // x0
  __int64 *v47; // x8
  __int64 v48; // x9
  unsigned __int64 v49; // x25
  __int64 v50; // x11
  int v51; // w9
  _QWORD *v52; // x10
  __int64 v53; // x9
  bool v54; // cc
  __int64 v55; // x10
  _OWORD *v56; // x14
  __int64 *v57; // x13
  __int128 *v58; // x8
  __int64 v59; // x15
  __int128 v60; // q0
  __int128 v61; // q1
  __int64 v62; // t1
  int v63; // [xsp+0h] [xbp-150h]
  int v64; // [xsp+4h] [xbp-14Ch]
  unsigned __int64 StatusReg; // [xsp+8h] [xbp-148h]
  int v66; // [xsp+14h] [xbp-13Ch]
  __int64 v67; // [xsp+18h] [xbp-138h]
  int v68; // [xsp+28h] [xbp-128h]
  _BYTE v69[16]; // [xsp+30h] [xbp-120h] BYREF
  _QWORD v70[2]; // [xsp+40h] [xbp-110h] BYREF
  _BYTE v71[16]; // [xsp+50h] [xbp-100h] BYREF
  _BYTE v72[16]; // [xsp+60h] [xbp-F0h] BYREF
  _BYTE v73[16]; // [xsp+70h] [xbp-E0h] BYREF
  _BYTE v74[16]; // [xsp+80h] [xbp-D0h] BYREF
  _BYTE v75[16]; // [xsp+90h] [xbp-C0h] BYREF
  _BYTE v76[16]; // [xsp+A0h] [xbp-B0h] BYREF
  _BYTE v77[16]; // [xsp+B0h] [xbp-A0h] BYREF
  _BYTE v78[16]; // [xsp+C0h] [xbp-90h] BYREF
  _BYTE v79[16]; // [xsp+D0h] [xbp-80h] BYREF
  __int64 v80; // [xsp+E0h] [xbp-70h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v80 = *(StatusReg + 40);
  CsvPatchData::clearData(a1);
  String::String(v77, "type");
  *(a1 + 4) = LogicJSONHelper::getInt(a2, v77, 0);
  String::~String(v77);
  String::String(v76, "cols");
  JSONObject = LogicJSONObject::getJSONObject(a2, v76);
  String::~String(v76);
  String::String(v75, "rows");
  JSONArray = LogicJSONObject::getJSONArray(a2, v75);
  String::~String(v75);
  String::String(v74, "string");
  v6 = LogicJSONObject::getJSONArray(JSONObject, v74);
  String::~String(v74);
  String::String(v73, "int");
  v7 = LogicJSONObject::getJSONArray(JSONObject, v73);
  String::~String(v73);
  String::String(v72, "bool");
  v8 = LogicJSONObject::getJSONArray(JSONObject, v72);
  String::~String(v72);
  v9 = LogicJSONArray::size(v6);
  v64 = LogicJSONArray::size(v7);
  v10 = LogicJSONArray::size(v8);
  v67 = JSONArray;
  v11 = LogicJSONArray::size(JSONArray);
  v12 = ___Znwm(0x40u);
  v66 = v64 + v9 + v10;
  CSVTable::CSVTable(v12, 0, v66, v11);
  *a1 = v12;
  v13 = ___Znwm(0x10u);
  *v13 = 0;
  v13[1] = 0;
  *(v13 + 2) = v11;
  if ( v11 >> 61 )
    v14 = -1;
  else
    v14 = 8LL * v11;
  v68 = v11;
  *v13 = ___Znam(v14);
  a1[1] = v13;
  if ( LogicJSONArray::size(v6) >= 1 )
  {
    v15 = 0;
    do
    {
      JSONString = LogicJSONArray::getJSONString(v6, v15);
      StringReference = LogicJSONString::getStringReference(JSONString);
      CSVTable::addColumnAndType(v12, StringReference, 0);
      ++v15;
    }
    while ( v15 < LogicJSONArray::size(v6) );
  }
  v18 = *a1;
  if ( LogicJSONArray::size(v7) >= 1 )
  {
    v19 = 0;
    do
    {
      v20 = LogicJSONArray::getJSONString(v7, v19);
      v21 = LogicJSONString::getStringReference(v20);
      CSVTable::addColumnAndType(v18, v21, 1);
      ++v19;
    }
    while ( v19 < LogicJSONArray::size(v7) );
  }
  v22 = *a1;
  if ( LogicJSONArray::size(v8) >= 1 )
  {
    v23 = 0;
    do
    {
      v24 = LogicJSONArray::getJSONString(v8, v23);
      v25 = LogicJSONString::getStringReference(v24);
      CSVTable::addColumnAndType(v22, v25, 2);
      ++v23;
    }
    while ( v23 < LogicJSONArray::size(v8) );
  }
  if ( v11 >= 1 )
  {
    v26 = 0;
    v27 = v9 + v10 + v64;
    while ( 1 )
    {
      v28 = LogicJSONArray::getJSONObject(v67, v26);
      String::String(v71, "row");
      v29 = LogicJSONObject::getJSONObject(v28, v71);
      String::~String(v71);
      CSVTable::createRow(*a1);
      if ( v66 >= 1 )
      {
        v30 = 0;
        do
        {
          CSVColumn = CSVTable::getCSVColumn(*a1, v30);
          ColumnType = CSVTable::getColumnType(*a1, v30);
          ColumnName = CSVTable::getColumnName(*a1, v30);
          v34 = LogicJSONObject::get(v29, ColumnName);
          if ( v34 )
          {
            v35 = v34;
            v36 = (*(*v34 + 24LL))(v34);
            if ( ColumnType == 1 && v36 == 3 )
            {
              IntValue = LogicJSONNumber::getIntValue(v35);
              CSVColumn::addIntValue(CSVColumn, IntValue);
            }
            else if ( ColumnType == 2 && v36 == 5 )
            {
              isTrue = LogicJSONBoolean::isTrue(v35);
              CSVColumn::addBooleanValue(CSVColumn, isTrue & 1);
            }
            else if ( ColumnType || v36 != 4 )
            {
              CSVColumn::addEmptyValue(CSVColumn);
              String::format(
                v70,
                "CSV JSON Patch data type mismatch: CSV column type %d, JSON Node type %d",
                v63,
                StatusReg);
              Debugger::error(v70);
              String::~String(v70);
            }
            else
            {
              v39 = LogicJSONString::getStringReference(v35);
              CSVColumn::addStringValue(CSVColumn, v39);
            }
          }
          else
          {
            CSVColumn::addEmptyValue(CSVColumn);
          }
          ++v30;
        }
        while ( v27 != v30 );
      }
      v40 = ___Znwm(8u);
      *v40 = 0xFFFFFFFF00000000LL;
      String::String(v69, "action");
      v41 = LogicJSONObject::getJSONObject(v28, v69);
      String::String(v79, "type");
      *v40 = LogicJSONHelper::getInt(v41, v79, 0);
      String::~String(v79);
      String::String(v78, "offset");
      *(v40 + 4) = LogicJSONHelper::getInt(v41, v78, 0);
      String::~String(v78);
      String::~String(v69);
      v42 = a1[1];
      v43 = *(v42 + 3);
      if ( v43 != *(v42 + 2) )
        goto LABEL_16;
      v44 = 2 * v43 ? 2 * v43 : 5;
      if ( v43 >= v44 )
        goto LABEL_16;
      v45 = v44 >> 61 ? -1LL : 8LL * v44;
      v46 = ___Znam(v45);
      v47 = *v42;
      v48 = (v43 - 1);
      v49 = v46;
      if ( v43 >= 1 )
        break;
LABEL_50:
      if ( v47 )
      {
        ___ZdaPv(v47);
        v43 = *(v42 + 3);
      }
      *v42 = v49;
      *(v42 + 2) = v44;
LABEL_16:
      *(v42 + 3) = v43 + 1;
      ++v26;
      *(*v42 + 8LL * v43) = v40;
      if ( v26 == v68 )
        return;
    }
    v50 = v48 + 1;
    if ( (v48 + 1) >= 4 )
    {
      v53 = v48;
      if ( v46 >= &v47[v53 + 1] || (v54 = v46 + v53 * 8 + 8 > v47, v51 = v43, v52 = v46, !v54) )
      {
        v55 = v50 & 0x1FFFFFFFCLL;
        v56 = (v46 + 16);
        v51 = v43 - (v50 & 0xFFFFFFFC);
        v57 = &v47[v55];
        v52 = (v46 + v55 * 8);
        v58 = (v47 + 2);
        v59 = v50 & 0x1FFFFFFFCLL;
        do
        {
          v60 = *(v58 - 1);
          v61 = *v58;
          v59 -= 4;
          v58 += 2;
          *(v56 - 1) = v60;
          *v56 = v61;
          v56 += 2;
        }
        while ( v59 );
        v47 = v57;
        if ( v50 == (v50 & 0x1FFFFFFFCLL) )
          goto LABEL_49;
      }
    }
    else
    {
      v51 = v43;
      v52 = v46;
    }
    do
    {
      v62 = *v47++;
      --v51;
      *v52++ = v62;
    }
    while ( v51 > 0 );
LABEL_49:
    v47 = *v42;
    goto LABEL_50;
  }
}
// 8EF8F8: variable 'v63' is possibly undefined
// 8EF8F8: variable 'StatusReg' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
