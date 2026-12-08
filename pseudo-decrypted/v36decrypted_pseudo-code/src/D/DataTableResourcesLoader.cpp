//
// Group: DataTableResourcesLoader
// Total functions: 11
//

//----- (000000000018F4C0) ----------------------------------------------------
void DataTableResourcesLoader::destructInstance()
{
  void *v0; // x19

  v0 = DataTableResourcesLoader::sm_pInstance;
  if ( DataTableResourcesLoader::sm_pInstance )
  {
    DataTableResourcesLoader::~DataTableResourcesLoader(DataTableResourcesLoader::sm_pInstance);
    ___ZdlPv(v0);
  }
  DataTableResourcesLoader::sm_pInstance = 0;
}
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (000000000019FE9C) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::reloadDataTables(__int64 a1)
{
  _QWORD *v2; // x8
  __int64 v3; // x9
  __int64 v4; // x22
  __int64 v5; // x23
  __int64 FileName; // x20
  int LanguageIndex; // w0
  _QWORD v8[6]; // [xsp+0h] [xbp-60h] BYREF

  v8[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v8);
  v2 = *a1;
  v3 = *(*a1 + 12LL);
  if ( v3 >= 1 )
  {
    v4 = 0;
    v5 = v3 - 1;
    while ( 1 )
    {
      FileName = LogicDataTableResource::getFileName(*(*v2 + 8 * v4));
      ResourceListener::addFile(v8, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      ResourceManager::freeResource(FileName);
      if ( v5 == v4 )
        break;
      v2 = *a1;
      ++v4;
    }
  }
  ResourceManager::freeResource(&LogicResources::TEXTS_EN);
  ResourceListener::startLoading(v8);
  while ( !ResourceListener::isLoaded(v8) )
    ResourceManager::loadNextResource();
  DataTableResourcesLoader::loadDataTables(a1, 1);
  LanguageIndex = StringTable::getLanguageIndex();
  StringTable::setLanguageIndex(LanguageIndex, 0);
  *(a1 + 28) = 1;
  ResourceListener::~ResourceListener(v8);
}

//----- (0000000000224324) ----------------------------------------------------
// Alternative name is '_ZN24DataTableResourcesLoaderC1Ev'
unsigned __int64 *__fastcall DataTableResourcesLoader::DataTableResourcesLoader(unsigned __int64 **a1)
{
  unsigned __int64 *DataTableResourcesArray; // x21
  unsigned __int64 *v3; // x0
  unsigned __int64 v4; // x8
  unsigned __int64 *v5; // x20
  __int64 v6; // x0
  int v7; // w24
  int *v8; // x23
  unsigned __int64 v9; // x8
  int v10; // w25
  __int64 v11; // x0
  unsigned __int64 v12; // x0
  __int64 *v13; // x8
  __int64 v14; // x9
  unsigned __int64 v15; // x21
  __int64 v16; // x11
  int v17; // w9
  _QWORD *v18; // x10
  __int64 v19; // x9
  bool v20; // cc
  __int64 v21; // x10
  _OWORD *v22; // x14
  __int64 *v23; // x13
  __int128 *v24; // x8
  __int64 v25; // x15
  __int128 v26; // q0
  __int128 v27; // q1
  __int64 v28; // t1
  unsigned __int64 *result; // x0

  a1[4] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *a1 = 0;
  *(a1 + 21) = 0;
  DataTableResourcesArray = LogicResources::createDataTableResourcesArray();
  *a1 = DataTableResourcesArray;
  v3 = ___Znwm(0x10u);
  v4 = *(DataTableResourcesArray + 3);
  v5 = v3;
  *v3 = 0;
  v3[1] = 0;
  *(v3 + 2) = v4;
  if ( v4 >> 61 )
    v6 = -1;
  else
    v6 = 8 * v4;
  *v5 = ___Znam(v6);
  a1[1] = v5;
  if ( *(DataTableResourcesArray + 3) >= 1 )
  {
    v7 = 0;
    v8 = v5 + 3;
    while ( 1 )
    {
      if ( v7 == *(v5 + 2) )
      {
        v10 = 2 * v7 ? 2 * v7 : 5;
        if ( v7 < v10 )
          break;
      }
LABEL_7:
      v9 = *v5;
      *v8 = v7 + 1;
      *(v9 + 8LL * v7) = 0;
      v5 = a1[1];
      v8 = v5 + 3;
      v7 = *(v5 + 3);
      if ( v7 >= *(*a1 + 3) )
        goto LABEL_28;
    }
    if ( v10 >> 61 )
      v11 = -1;
    else
      v11 = 8LL * v10;
    v12 = ___Znam(v11);
    v13 = *v5;
    v14 = (v7 - 1);
    v15 = v12;
    if ( v7 < 1 )
    {
LABEL_26:
      if ( v13 )
      {
        ___ZdaPv(v13);
        v7 = *v8;
      }
      *v5 = v15;
      *(v5 + 2) = v10;
      goto LABEL_7;
    }
    v16 = v14 + 1;
    if ( (v14 + 1) >= 4 )
    {
      v19 = v14;
      if ( v12 >= &v13[v19 + 1] || (v20 = v12 + v19 * 8 + 8 > v13, v17 = v7, v18 = v12, !v20) )
      {
        v21 = v16 & 0x1FFFFFFFCLL;
        v22 = (v12 + 16);
        v17 = v7 - (v16 & 0xFFFFFFFC);
        v23 = &v13[v21];
        v18 = (v12 + v21 * 8);
        v24 = (v13 + 2);
        v25 = v16 & 0x1FFFFFFFCLL;
        do
        {
          v26 = *(v24 - 1);
          v27 = *v24;
          v25 -= 4;
          v24 += 2;
          *(v22 - 1) = v26;
          *v22 = v27;
          v22 += 2;
        }
        while ( v25 );
        v13 = v23;
        if ( v16 == (v16 & 0x1FFFFFFFCLL) )
          goto LABEL_25;
      }
    }
    else
    {
      v17 = v7;
      v18 = v12;
    }
    do
    {
      v28 = *v13++;
      --v17;
      *v18++ = v28;
    }
    while ( v17 > 0 );
LABEL_25:
    v13 = *v5;
    goto LABEL_26;
  }
LABEL_28:
  result = ___Znwm(0x10u);
  *result = 0;
  result[1] = 0;
  a1[2] = result;
  return result;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (0000000000252BBC) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::clearClonedCSVNodes(__int64 a1)
{
  __int64 v1; // x8
  _DWORD *v2; // x9
  __int64 v4; // x21
  _QWORD *v5; // x20
  void *v6; // x0

  v1 = *(a1 + 8);
  v2 = (v1 + 12);
  if ( *(v1 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*v1 + 8 * v4);
      if ( v5 )
      {
        CSVNode::destruct(*(*v1 + 8 * v4));
        String::~String((v5 + 9));
        String::~String((v5 + 6));
        String::~String((v5 + 4));
        v6 = v5[1];
        if ( v6 )
          ___ZdaPv(v6);
        ___ZdlPv(v5);
        v1 = *(a1 + 8);
      }
      ++v4;
    }
    while ( v4 < *(v1 + 12) );
    v2 = (v1 + 12);
  }
  *v2 = 0;
}

//----- (0000000000364F94) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::~DataTableResourcesLoader(__int64 *a1)
{
  void **v2; // x20
  __int64 v3; // x20
  __int64 v4; // x22
  void *v5; // x21
  __int64 v6; // x20
  __int64 v7; // x23
  _DWORD *v8; // x22
  __int64 v9; // x0

  DataTableResourcesLoader::clearClonedCSVNodes(a1);
  v2 = a1[1];
  if ( v2 )
  {
    if ( *v2 )
      ___ZdaPv(*v2);
    ___ZdlPv(v2);
  }
  v3 = *a1;
  a1[1] = 0;
  if ( *(v3 + 12) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(*v3 + 8 * v4);
      if ( v5 )
      {
        LogicDataTableResource::destruct(*(*v3 + 8 * v4));
        String::~String(v5 + 8);
        ___ZdlPv(v5);
        v3 = *a1;
      }
      ++v4;
    }
    while ( v4 < *(v3 + 12) );
  }
  if ( v3 )
  {
    if ( *v3 )
      ___ZdaPv(*v3);
    ___ZdlPv(v3);
  }
  v6 = a1[2];
  *a1 = 0;
  if ( *(v6 + 12) >= 1 )
  {
    v7 = 0;
    do
    {
      v8 = *(*v6 + 8 * v7);
      if ( v8 )
      {
        CSVPatch::destruct(*(*v6 + 8 * v7));
        v9 = String::operator=(v8, &str_3_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9578);
        v8[4] = 0;
        String::~String(v9);
        ___ZdlPv(v8);
        v6 = a1[2];
      }
      ++v7;
    }
    while ( v7 < *(v6 + 12) );
  }
  if ( v6 )
  {
    if ( *v6 )
      ___ZdaPv(*v6);
    ___ZdlPv(v6);
  }
  a1[4] = 0;
  a1[1] = 0;
  a1[2] = 0;
  *a1 = 0;
  *(a1 + 21) = 0;
}

//----- (0000000000395A68) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::addResourcesToLoadList(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v2; // x8
  __int64 v5; // x21
  __int64 FileName; // x0
  __int64 v7; // x8
  __int64 v8; // x21

  v2 = *a1;
  if ( *(*a1 + 12LL) >= 1 )
  {
    v5 = 0;
    do
    {
      FileName = LogicDataTableResource::getFileName(*(*v2 + 8 * v5));
      ResourceListener::addFile(a2, FileName, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      v2 = *a1;
      ++v5;
    }
    while ( v5 < *(*a1 + 12LL) );
  }
  v7 = a1[2];
  if ( *(v7 + 12) >= 1 )
  {
    v8 = 0;
    do
    {
      ResourceListener::addFile(a2, *(*v7 + 8 * v8), 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0);
      v7 = a1[2];
      ++v8;
    }
    while ( v8 < *(v7 + 12) );
  }
}

//----- (0000000000626C68) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::loadDataTables(__int64 *a1, char a2)
{
  _QWORD *v4; // x8
  __int64 v5; // x20
  char v6; // w21
  __int64 *v7; // x8
  __int64 v8; // x23
  __int64 v9; // x22
  int TableIndex; // w24
  __int64 FileName; // x0
  __int64 CSV; // x0
  __int64 v13; // x8
  __int64 v14; // x28
  __int64 v15; // x22
  _QWORD *Table; // x26
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x25
  __int64 v20; // x24
  int v21; // w25
  int v22; // w26
  __int64 v23; // x0
  unsigned __int64 v24; // x0
  __int64 *v25; // x8
  __int64 v26; // x9
  unsigned __int64 v27; // x23
  __int64 v28; // x11
  int v29; // w9
  _QWORD *v30; // x10
  __int64 v31; // x9
  bool v32; // cc
  __int64 v33; // x10
  _OWORD *v34; // x14
  __int64 *v35; // x13
  __int128 *v36; // x8
  __int64 v37; // x15
  __int128 v38; // q0
  __int128 v39; // q1
  __int64 v40; // t1

  DataTableResourcesLoader::clearClonedCSVNodes(a1);
  v4 = *a1;
  if ( *(*a1 + 12) >= 1 )
  {
    v5 = 0;
    v6 = a2 & 1;
    while ( 1 )
    {
      v9 = *(*v4 + 8 * v5);
      TableIndex = LogicDataTableResource::getTableIndex(v9);
      FileName = LogicDataTableResource::getFileName(v9);
      CSV = ResourceManager::getCSV(FileName);
      v13 = a1[2];
      v8 = CSV;
      if ( *(v13 + 12) < 1 )
        goto LABEL_5;
      v14 = 0;
      v15 = 0;
      do
      {
        v19 = *(*v13 + 8 * v14);
        if ( *(v19 + 16) == TableIndex )
        {
          if ( !v15 )
            v15 = CSVNode::clone(v8);
          Table = CSVNode::getTable(v15);
          v17 = ResourceManager::getCSV(v19);
          v18 = CSVNode::getTable(v17);
          CSVPatch::applyPatchToTable(Table, v18);
          v13 = a1[2];
        }
        ++v14;
      }
      while ( v14 < *(v13 + 12) );
      if ( !v15 )
        goto LABEL_5;
      v20 = a1[1];
      v21 = *(v20 + 12);
      if ( v21 == *(v20 + 8) )
      {
        v22 = 2 * v21 ? 2 * v21 : 5;
        if ( v21 < v22 )
          break;
      }
LABEL_4:
      v7 = *v20;
      v8 = v15;
      *(v20 + 12) = v21 + 1;
      v7[v21] = v15;
LABEL_5:
      LogicResources::load(*a1, v5, v8, 0, v6);
      v4 = *a1;
      if ( ++v5 >= *(*a1 + 12) )
        return;
    }
    if ( v22 >> 61 )
      v23 = -1;
    else
      v23 = 8LL * v22;
    v24 = ___Znam(v23);
    v25 = *v20;
    v26 = (v21 - 1);
    v27 = v24;
    if ( v21 < 1 )
    {
LABEL_32:
      if ( v25 )
      {
        ___ZdaPv(v25);
        v21 = *(v20 + 12);
      }
      *v20 = v27;
      *(v20 + 8) = v22;
      goto LABEL_4;
    }
    v28 = v26 + 1;
    if ( (v26 + 1) >= 4 )
    {
      v31 = v26;
      if ( v24 >= &v25[v31 + 1] || (v32 = v24 + v31 * 8 + 8 > v25, v29 = v21, v30 = v24, !v32) )
      {
        v33 = v28 & 0x1FFFFFFFCLL;
        v34 = (v24 + 16);
        v29 = v21 - (v28 & 0xFFFFFFFC);
        v35 = &v25[v33];
        v30 = (v24 + v33 * 8);
        v36 = (v25 + 2);
        v37 = v28 & 0x1FFFFFFFCLL;
        do
        {
          v38 = *(v36 - 1);
          v39 = *v36;
          v37 -= 4;
          v36 += 2;
          *(v34 - 1) = v38;
          *v34 = v39;
          v34 += 2;
        }
        while ( v37 );
        v25 = v35;
        if ( v28 == (v28 & 0x1FFFFFFFCLL) )
          goto LABEL_31;
      }
    }
    else
    {
      v29 = v21;
      v30 = v24;
    }
    do
    {
      v40 = *v25++;
      --v29;
      *v30++ = v40;
    }
    while ( v29 > 0 );
LABEL_31:
    v25 = *v20;
    goto LABEL_32;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);

//----- (00000000007F126C) ----------------------------------------------------
FILE *DataTableResourcesLoader::saveGlobalIDCSV()
{
  FILE *result; // x0
  FILE *v1; // x19
  int v2; // w0
  char *v3; // x27
  __int64 Table; // x0
  __int64 v5; // x23
  int v6; // w0
  int v7; // w25
  unsigned int i; // w26
  FILE *v9; // x20
  char *v10; // x19
  __int64 v11; // x27
  __int64 v12; // x0
  const char *v13; // x0
  int TableCount; // [xsp+10h] [xbp-70h]
  int v15; // [xsp+14h] [xbp-6Ch]
  __int64 v16; // [xsp+18h] [xbp-68h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-60h] BYREF

  v17[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = __fopen("globalIDs.csv", "wb");
  if ( result )
  {
    v1 = result;
    TableCount = LogicDataTables::getTableCount();
    if ( TableCount >= 1 )
    {
      v2 = 0;
      v3 = "%d,\"%s\",\"%s\"\r\n";
      do
      {
        v15 = v2;
        Table = LogicDataTables::getTable(v2);
        if ( Table )
        {
          v5 = Table;
          if ( ((*(*Table + 104LL))(Table) & 1) == 0 )
          {
            (*(*v5 + 24LL))(v5);
            v6 = (*(*v5 + 32LL))(v5);
            if ( v6 >= 1 )
            {
              v7 = v6;
              for ( i = 0; i != v7; ++i )
              {
                v9 = v1;
                v10 = v3;
                v11 = (*(*v5 + 40LL))(v5, i);
                LogicData::getGlobalID(v11);
                v12 = v11;
                v3 = v10;
                v1 = v9;
                LogicData::getName(v12);
                String::format(&v16, v3);
                if ( SHIDWORD(v16) >= 8 )
                  v13 = v17[0];
                else
                  v13 = v17;
                __fputs(v13, v9);
                String::~String(&v16);
              }
            }
          }
        }
        v2 = v15 + 1;
      }
      while ( v15 + 1 != TableCount );
    }
    return __fclose(v1);
  }
  return result;
}

//----- (00000000008DA9FC) ----------------------------------------------------
bool __fastcall DataTableResourcesLoader::checkResourceFileTimeStamp(_QWORD **a1, int a2)
{
  _QWORD *v2; // x19
  _DWORD *FileName; // x0
  __int64 Timestamp; // x8
  _BOOL8 result; // x0

  v2 = *(**a1 + 8LL * a2);
  FileName = LogicDataTableResource::getFileName(v2);
  Timestamp = ResourceManager::getTimestamp(FileName);
  if ( Timestamp == *v2 )
    return 0;
  result = *v2 != 0;
  *v2 = Timestamp;
  return result;
}

//----- (000000000093EDB8) ----------------------------------------------------
unsigned __int64 *DataTableResourcesLoader::constructInstance()
{
  unsigned __int64 **v0; // x19
  unsigned __int64 *result; // x0

  v0 = ___Znwm(0x28u);
  result = DataTableResourcesLoader::DataTableResourcesLoader(v0);
  DataTableResourcesLoader::sm_pInstance = v0;
  return result;
}
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (0000000000941EF4) ----------------------------------------------------
void __fastcall DataTableResourcesLoader::initDataTables(__int64 *a1)
{
  if ( (LogicDataTables::isLoaded() & 1) == 0 )
    DataTableResourcesLoader::loadDataTables(a1, 0);
}
