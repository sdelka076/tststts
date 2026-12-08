//
// Group: LogicMappedCSVTable
// Total functions: 7
//

//----- (000000000023F360) ----------------------------------------------------
__int64 __fastcall LogicMappedCSVTable::setTable(__int64 a1, __int64 a2)
{
  *a1 = a2;
  return LogicMappedCSVTable::rebuildLookup(a1);
}

//----- (0000000000457BB8) ----------------------------------------------------
__int64 __fastcall LogicMappedCSVTable::getRow(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x20
  _QWORD *v3; // x21
  _QWORD *v5; // x22
  char v6; // w0
  __int64 v7; // x8
  _QWORD *v8; // x22
  _QWORD *v9; // x21
  char v10; // w0
  __int64 v11; // x8

  if ( !*a1 )
    return 0;
  v2 = a1 + 2;
  v3 = a1[2];
  if ( !v3 )
    return 0;
  v5 = a1 + 2;
  do
  {
    v6 = String::operator<((v3 + 4), a2);
    v7 = (v6 & 1) != 0;
    if ( (v6 & 1) == 0 )
      v5 = v3;
    v3 = v3[v7];
  }
  while ( v3 );
  if ( v5 == v2 )
    return 0;
  if ( (String::operator<(a2, (v5 + 4)) & 1) != 0 )
    return 0;
  v8 = *v2;
  if ( !*v2 )
    return 0;
  v9 = v2;
  do
  {
    v10 = String::operator<((v8 + 4), a2);
    v11 = (v10 & 1) != 0;
    if ( (v10 & 1) == 0 )
      v9 = v8;
    v8 = v8[v11];
  }
  while ( v8 );
  if ( v9 == v2 || (String::operator<(a2, (v9 + 4)) & 1) != 0 )
    return 0;
  else
    return v9[6];
}

//----- (0000000000518CF0) ----------------------------------------------------
void __fastcall LogicMappedCSVTable::destruct(_QWORD *a1)
{
  _QWORD *v1; // x20

  *a1 = 0;
  v1 = a1 + 2;
  std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
    (a1 + 1),
    a1[2]);
  a1[1] = v1;
  a1[3] = 0;
  *v1 = 0;
}

//----- (00000000007337F0) ----------------------------------------------------
// Alternative name is '_ZN19LogicMappedCSVTableC1EPK8CSVTable'
__int64 __fastcall LogicMappedCSVTable::LogicMappedCSVTable(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // x22
  _QWORD *v3; // x21

  a1[2] = 0;
  v2 = a1 + 2;
  a1[3] = 0;
  a1[1] = a1 + 2;
  v3 = a1 + 1;
  *a1 = 0;
  std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
    (a1 + 1),
    0);
  *v3 = v2;
  a1[3] = 0;
  *v2 = 0;
  if ( !a2 )
    Debugger::error("pCSVTable is NULL");
  *a1 = a2;
  return LogicMappedCSVTable::rebuildLookup(a1);
}

//----- (0000000000896EF4) ----------------------------------------------------
__int64 __fastcall LogicMappedCSVTable::getTable(__int64 a1)
{
  return *a1;
}

//----- (00000000008A02D8) ----------------------------------------------------
// Alternative name is '_ZN19LogicMappedCSVTableC1Ev'
void __fastcall LogicMappedCSVTable::LogicMappedCSVTable(_QWORD *a1)
{
  _QWORD *v1; // x21
  _QWORD *v2; // x20

  a1[2] = 0;
  v1 = a1 + 2;
  a1[3] = 0;
  a1[1] = a1 + 2;
  v2 = a1 + 1;
  *a1 = 0;
  std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
    (a1 + 1),
    0);
  *v2 = v1;
  a1[3] = 0;
  *v1 = 0;
}

//----- (00000000008C8274) ----------------------------------------------------
__int64 __fastcall LogicMappedCSVTable::rebuildLookup(__int64 a1)
{
  __int64 **v1; // x20
  _QWORD *v3; // x23
  __int64 result; // x0
  int v5; // w21
  __int64 RowAt; // x24
  void *Name; // x0
  _QWORD *v8; // x26
  __int64 v9; // x25
  _QWORD *v10; // x27
  char v11; // w0
  __int64 v12; // x8
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-80h]
  _QWORD v14[2]; // [xsp+8h] [xbp-78h] BYREF
  __int64 v15[2]; // [xsp+20h] [xbp-60h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v1 = (a1 + 8);
  v15[1] = *(StatusReg + 40);
  v3 = (a1 + 16);
  std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::destroy(
    a1 + 8,
    *(a1 + 16));
  *(a1 + 8) = v3;
  *v3 = 0;
  result = *a1;
  *(a1 + 24) = 0;
  if ( result )
  {
    result = CSVTable::getRowCount(result);
    if ( result >= 1 )
    {
      v5 = result;
      do
      {
        RowAt = CSVTable::getRowAt(*a1, --v5);
        Name = CSVRow::getName(RowAt);
        v8 = *(a1 + 16);
        v9 = Name;
        if ( v8 )
        {
          v10 = v3;
          do
          {
            v11 = String::operator<((v8 + 4), v9);
            v12 = (v11 & 1) != 0;
            if ( (v11 & 1) == 0 )
              v10 = v8;
            v8 = v8[v12];
          }
          while ( v8 );
          if ( v10 != v3 && (String::operator<(v9, (v10 + 4)) & 1) == 0 )
          {
            CSVTable::getFileName(*a1);
            String::format(v14, "Found duplicate rows in csv file: %s row: %s!", StatusReg);
            Debugger::error(v14);
            String::~String(v14);
          }
        }
        v15[0] = v9;
        result = std::__tree<std::__value_type<String,CSVRow *>,std::__map_value_compare<String,std::__value_type<String,CSVRow *>,std::less<String>,true>,std::allocator<std::__value_type<String,CSVRow *>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
                   v1,
                   v9,
                   &ZNSt6__ndk1L19piecewise_constructE_9864,
                   v15);
        *(result + 48) = RowAt;
      }
      while ( v5 > 0 );
    }
  }
  return result;
}
// 8C83B0: variable 'StatusReg' is possibly undefined
