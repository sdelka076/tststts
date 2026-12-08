//
// Group: DataPatchGenerator
// Total functions: 7
//

//----- (000000000026D220) ----------------------------------------------------
void __fastcall DataPatchGenerator::generatePatch(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x9
  void *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x23
  _QWORD v10[2]; // [xsp+8h] [xbp-68h] BYREF
  _QWORD v11[2]; // [xsp+18h] [xbp-58h] BYREF
  _BYTE v12[16]; // [xsp+28h] [xbp-48h] BYREF
  __int64 v13; // [xsp+38h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  String::String(v12, ":");
  v4 = LogicStringUtil::split(a2, v12, 0);
  String::~String(v12);
  if ( *(v4 + 12) < 2 )
  {
    String::format(
      v10,
      "Invalid patch specifier '%s' Use format 'TYPE:ID' with possible appended specifiers separated by ':' at the end");
    Debugger::error(v10);
    String::~String(v10);
    if ( !v4 )
      return;
    v5 = *v4;
    if ( *v4 )
      goto LABEL_9;
  }
  else
  {
    if ( String::equalsIgnoreCase(*v4, "skin") )
    {
      DataPatchGenerator::generateSkinPatchJSON(a1, *v4 + 16LL);
      v5 = *v4;
      if ( !*v4 )
        goto LABEL_13;
LABEL_9:
      v7 = (v5 - 8);
      v6 = *(v5 - 8);
      if ( v6 )
      {
        v8 = 16 * v6;
        v9 = v5 - 16;
        do
        {
          String::~String(v9 + v8);
          v8 -= 16;
        }
        while ( v8 );
      }
      ___ZdaPv(v7);
      goto LABEL_13;
    }
    String::format(v11, "Unknown patch type '%s'");
    Debugger::error(v11);
    String::~String(v11);
    v5 = *v4;
    if ( *v4 )
      goto LABEL_9;
  }
LABEL_13:
  ___ZdlPv(v4);
}

//----- (00000000002722C4) ----------------------------------------------------
void __fastcall DataPatchGenerator::generateSkinPatchJSON(__int64 a1, __int64 a2)
{
  _QWORD *LocaleByName; // x0
  __int64 Table; // x22
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x20
  _QWORD *v8; // x21
  __int64 CSVRow; // x0
  _DWORD *v10; // x24
  __int64 v11; // x23
  __int64 SaveJSON; // x0
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x19
  __int64 JSONForTID; // x0
  __int64 *Instance; // x0
  int LanguageCount; // w0
  int v19; // w19
  __int64 v20; // x0
  __int64 v21; // x0
  char *i; // x20
  __int64 v23; // x27
  __int64 v24; // x25
  int v25; // w26
  unsigned __int64 v26; // x23
  char *v27; // x21
  char *v28; // x24
  int v29; // w8
  int v30; // w19
  __int64 v31; // x0
  unsigned __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x10
  int v35; // w8
  char *v36; // x9
  _DWORD *v37; // x11
  int v38; // t1
  __int64 v39; // x11
  _OWORD *v40; // x13
  __int64 v41; // x14
  __int128 *v42; // x15
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // x8
  __int64 v46; // x19
  __int64 v47; // x28
  __int64 JSONObject; // x26
  __int64 v49; // x27
  int v50; // w25
  __int64 *v51; // x0
  void *LanguageCode; // x0
  __int64 j; // x25
  __int64 *v54; // x0
  void *v55; // x0
  int v56; // w28
  __int64 v57; // x27
  __int64 v58; // x23
  __int64 *v59; // x0
  void *v60; // x0
  __int64 v61; // x25
  __int64 v62; // x24
  __int64 v63; // x19
  __int64 v64; // x26
  __int64 v65; // x0
  __int64 *v66; // x0
  __int64 v67; // x9
  void *v68; // x19
  __int64 v69; // x20
  __int64 v70; // x21
  const char *v71; // [xsp+0h] [xbp-220h]
  const char *v72; // [xsp+0h] [xbp-220h]
  __int64 v73; // [xsp+8h] [xbp-218h]
  __int64 v74; // [xsp+10h] [xbp-210h]
  int ObjectCount; // [xsp+24h] [xbp-1FCh]
  int v76; // [xsp+28h] [xbp-1F8h]
  _QWORD v77[2]; // [xsp+38h] [xbp-1E8h] BYREF
  _BYTE v78[16]; // [xsp+48h] [xbp-1D8h] BYREF
  _BYTE v79[16]; // [xsp+58h] [xbp-1C8h] BYREF
  _BYTE v80[16]; // [xsp+68h] [xbp-1B8h] BYREF
  _QWORD v81[2]; // [xsp+78h] [xbp-1A8h] BYREF
  _QWORD v82[2]; // [xsp+88h] [xbp-198h] BYREF
  _QWORD v83[2]; // [xsp+98h] [xbp-188h] BYREF
  _BYTE v84[16]; // [xsp+A8h] [xbp-178h] BYREF
  __int64 v85; // [xsp+B8h] [xbp-168h] BYREF
  _QWORD v86[2]; // [xsp+C8h] [xbp-158h] BYREF
  int v87[4]; // [xsp+D8h] [xbp-148h] BYREF
  __int64 v88; // [xsp+E8h] [xbp-138h] BYREF
  _QWORD v89[2]; // [xsp+F8h] [xbp-128h] BYREF
  _QWORD v90[2]; // [xsp+108h] [xbp-118h] BYREF
  int v91[4]; // [xsp+118h] [xbp-108h] BYREF
  _QWORD v92[2]; // [xsp+128h] [xbp-F8h] BYREF
  _QWORD v93[2]; // [xsp+138h] [xbp-E8h] BYREF
  _BYTE v94[16]; // [xsp+148h] [xbp-D8h] BYREF
  _QWORD v95[2]; // [xsp+158h] [xbp-C8h] BYREF
  __int64 v96; // [xsp+168h] [xbp-B8h] BYREF
  __int64 v97; // [xsp+170h] [xbp-B0h]
  _BYTE v98[16]; // [xsp+178h] [xbp-A8h] BYREF
  _QWORD v99[2]; // [xsp+188h] [xbp-98h] BYREF
  _QWORD v100[7]; // [xsp+198h] [xbp-88h] BYREF

  v100[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v100);
  DataTableResourcesLoader::addResourcesToLoadList(DataTableResourcesLoader::sm_pInstance, v100);
  ResourceListener::startLoading(v100);
  do
    ResourceManager::loadNextResource();
  while ( !ResourceListener::isLoaded(v100) );
  DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
  ResourceListener::~ResourceListener(v100);
  String::String(v98, "EN");
  LocaleByName = LogicDataTables::getLocaleByName(v98, 0);
  StringTable::setLocale(LocaleByName);
  String::~String(v98);
  StringTable::loadAllLanguages();
  v96 = 0;
  v97 = 0;
  Table = LogicDataTables::getTable(29);
  v5 = (*(*Table + 56LL))(Table, a2);
  if ( !v5 )
  {
    String::format(v95, "No skin with name '%s'");
    Debugger::error(v95);
    String::~String(v95);
    v45 = v96;
    if ( !v96 )
      return;
    goto LABEL_82;
  }
  v6 = v5;
  v73 = a2;
  v7 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v7);
  v8 = ___Znwm(0x18u);
  LogicJSONArray::LogicJSONArray(v8);
  CSVRow = LogicData::getCSVRow(v6);
  LODWORD(v6) = CSVRow::getRowOffset(CSVRow);
  v10 = ___Znam(20);
  v77[0] = v10;
  *v10 = v6;
  v77[1] = 0x100000005LL;
  v11 = ___Znwm(0x18u);
  *v11 = 0;
  *(v11 + 8) = 0;
  *(v11 + 16) = -1;
  CsvPatchData::generateFromDataRows(v11, Table, v77);
  SaveJSON = CsvPatchData::createSaveJSON(v11);
  LogicJSONArray::add(v8, SaveJSON);
  CsvPatchData::collectReferredTIDsTo(v11, &v96);
  CsvPatchData::clearData(v11);
  ___ZdlPv(v11);
  ___ZdaPv(v10);
  String::String(v94, "csv");
  LogicJSONObject::put(v7, v94, v8);
  String::~String(v94);
  v13 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v13);
  if ( HIDWORD(v97) )
  {
    v14 = v96;
    v15 = 16LL * SHIDWORD(v97);
    do
    {
      if ( !LogicJSONObject::get(v13, v14) )
      {
        JSONForTID = DataPatchGenerator::generateJSONForTID(0, v14);
        LogicJSONObject::put(v13, v14, JSONForTID);
      }
      v15 -= 16;
      v14 += 16;
    }
    while ( v15 );
  }
  v74 = v7;
  Instance = LogicLocalization::getInstance();
  LanguageCount = LogicLocalization::getLanguageCount(Instance);
  v19 = LanguageCount;
  if ( LanguageCount >> 62 )
    v20 = -1;
  else
    v20 = 4LL * LanguageCount;
  v21 = ___Znam(v20);
  i = v21;
  v76 = v19;
  if ( v19 >= 1 )
  {
    v23 = 0;
    v24 = v19;
    v25 = -1;
    v26 = v21;
    v27 = v21;
    v28 = v21;
    v29 = v19;
LABEL_14:
    for ( i = v28; ; v27 = i )
    {
      *&v27[4 * v23++] = 0;
      ++v25;
      v28 = i;
      if ( v23 == v24 )
        goto LABEL_40;
      if ( v23 != v29 )
        goto LABEL_14;
      v30 = v23 ? 2 * v23 : 5;
      if ( v23 >= v30 )
        goto LABEL_14;
      if ( v30 >> 62 )
        v31 = -1;
      else
        v31 = 4LL * v30;
      v32 = ___Znam(v31);
      i = v32;
      if ( v23 )
      {
        v33 = v23 - 1 - ((v23 - 1) & ((v23 - 1) >> 31));
        v34 = v33 + 1;
        if ( (v33 + 1) >= 8 && (v32 >= &v27[4 * v33 + 4] || v26 >= v32 + 4 * v33 + 4) )
        {
          v39 = 4 * (v34 & 0x1FFFFFFF8LL);
          v40 = (v32 + 16);
          v35 = v23 - (v34 & 0xFFFFFFF8);
          v36 = &v27[v39];
          v37 = (v32 + v39);
          v41 = (v25 - (v25 & (v25 >> 31)) + 1LL) & 0x1FFFFFFF8LL;
          v42 = (v27 + 16);
          do
          {
            v43 = *(v42 - 1);
            v44 = *v42;
            v41 -= 8;
            v42 += 2;
            *(v40 - 1) = v43;
            *v40 = v44;
            v40 += 2;
          }
          while ( v41 );
          if ( v34 == (v34 & 0x1FFFFFFF8LL) )
            goto LABEL_30;
        }
        else
        {
          v35 = v23;
          v36 = v27;
          v37 = v32;
        }
        do
        {
          v38 = *v36;
          v36 += 4;
          --v35;
          *v37++ = v38;
        }
        while ( v35 > 0 );
      }
LABEL_30:
      if ( v27 )
        ___ZdaPv(v28);
      v29 = v30;
      v26 = i;
    }
  }
  v27 = v21;
LABEL_40:
  ObjectCount = LogicJSONObject::getObjectCount(v13);
  if ( ObjectCount >= 1 )
  {
    v46 = 0;
    v47 = ObjectCount;
    if ( v76 <= 0 )
    {
      do
      {
        LogicJSONObject::getJSONObject(v13, *(v13 + 24) + v46);
        String::format(v93, "NO TIDs for %s", v71);
        String::~String(v93);
        --v47;
        v46 += 16;
      }
      while ( v47 );
    }
    else
    {
      do
      {
        JSONObject = LogicJSONObject::getJSONObject(v13, *(v13 + 24) + 16 * v46);
        v49 = 0;
        v50 = 0;
        do
        {
          v51 = LogicLocalization::getInstance();
          LanguageCode = LogicLocalization::getLanguageCode(v51, v49);
          if ( LogicJSONObject::get(JSONObject, LanguageCode) )
          {
            ++v50;
            ++*&v27[4 * v49];
          }
          ++v49;
        }
        while ( v76 != v49 );
        if ( !v50 )
        {
          String::format(v93, "NO TIDs for %s", v71);
          String::~String(v93);
        }
        ++v46;
      }
      while ( v46 != ObjectCount );
    }
  }
  String::format(v92, "TID count: %d", v71);
  String::~String(v92);
  StringBuilder::StringBuilder(v91);
  if ( v76 >= 1 )
  {
    for ( j = 0; j != v76; ++j )
    {
      v54 = LogicLocalization::getInstance();
      v55 = LogicLocalization::getLanguageCode(v54, j);
      v56 = *&v27[4 * j];
      v57 = v55;
      String::format(v90, "Language %s TID count: %d", v72, v73);
      String::~String(v90);
      if ( !v56 )
      {
        StringBuilder::append(v91, 32);
        StringBuilder::append(v91, v57);
      }
    }
  }
  StringBuilder::toString(v91, &v88);
  String::format(v89, "No TIDs for languages %s", v72);
  String::~String(v89);
  String::~String(&v88);
  if ( v76 >= 1 )
  {
    v58 = 0;
    if ( ObjectCount <= 0 )
    {
      do
      {
        v66 = LogicLocalization::getInstance();
        LogicLocalization::getLanguageCode(v66, v58);
        if ( *&v27[4 * v58] >= 1 )
        {
          StringBuilder::StringBuilder(v87);
          if ( StringBuilder::length(v87) >= 1 )
          {
            StringBuilder::toString(v87, &v85);
            String::format(v86, "Language %s missing TIDs: %s");
            String::~String(v86);
            String::~String(&v85);
          }
          StringBuilder::~StringBuilder(v87);
        }
        ++v58;
      }
      while ( v76 != v58 );
    }
    else
    {
      do
      {
        v59 = LogicLocalization::getInstance();
        v60 = LogicLocalization::getLanguageCode(v59, v58);
        if ( *&v27[4 * v58] >= 1 )
        {
          v61 = v60;
          StringBuilder::StringBuilder(v87);
          v62 = 0;
          v63 = ObjectCount;
          do
          {
            v64 = *(v13 + 24) + v62;
            v65 = LogicJSONObject::getJSONObject(v13, v64);
            if ( !LogicJSONObject::get(v65, v61) )
            {
              StringBuilder::append(v87, 32);
              StringBuilder::append(v87, v64);
            }
            --v63;
            v62 += 16;
          }
          while ( v63 );
          if ( StringBuilder::length(v87) > 0 )
          {
            StringBuilder::toString(v87, &v85);
            String::format(v86, "Language %s missing TIDs: %s");
            String::~String(v86);
            String::~String(&v85);
          }
          StringBuilder::~StringBuilder(v87);
        }
        ++v58;
      }
      while ( v58 != v76 );
    }
  }
  String::String(v84, "TIDs");
  LogicJSONObject::put(v74, v84, v13);
  String::~String(v84);
  String::String(v79, " ");
  String::String(v78, "_");
  String::replace(v73, v79, v78, v80);
  operator+("patch-skin-", v80, v81);
  operator+(v81, ".json", v82);
  if ( String::endsWith(&OUTPUT_DIR, "/") || String::startsWith(v82, "/") )
  {
    operator+(&OUTPUT_DIR, v82, v83);
  }
  else if ( OUTPUT_DIR )
  {
    operator+(&OUTPUT_DIR, "/", v99);
    operator+(v99, v82, v83);
    String::~String(v99);
  }
  else
  {
    String::String(v83, v82);
  }
  String::~String(v82);
  String::~String(v81);
  String::~String(v80);
  String::~String(v78);
  String::~String(v79);
  (*(*v74 + 16LL))(v74);
  (*(*v74 + 8LL))(v74);
  String::~String(v83);
  StringBuilder::~StringBuilder(v91);
  if ( v27 )
    ___ZdaPv(i);
  v45 = v96;
  if ( v96 )
  {
LABEL_82:
    v68 = (v45 - 8);
    v67 = *(v45 - 8);
    if ( v67 )
    {
      v69 = 16 * v67;
      v70 = v45 - 16;
      do
      {
        String::~String(v70 + v69);
        v69 -= 16;
      }
      while ( v69 );
    }
    ___ZdaPv(v68);
  }
}
// 272518: conditional instruction was optimized away because w19.4>=1
// 272740: variable 'v71' is possibly undefined
// 272830: variable 'v72' is possibly undefined
// 272830: variable 'v73' is possibly undefined
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11EEA38: using guessed type int OUTPUT_DIR;
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (00000000002B90FC) ----------------------------------------------------
char *__usercall DataPatchGenerator::getColumnTypeName@<X0>(unsigned int a1@<W0>, __int64 a2@<X8>)
{
  char *v3; // x1

  if ( a1 >= 3 )
  {
    Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
    v3 = "string";
  }
  else
  {
    v3 = switch_table__ZN18DataPatchGenerator17getColumnTypeNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9574[a1];
  }
  return String::String(a2, v3);
}
// D6C038: using guessed type char *switch_table__ZN18DataPatchGenerator17getColumnTypeNameEi_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9574[3];

//----- (000000000065C3C4) ----------------------------------------------------
void DataPatchGenerator::loadDataTables()
{
  _QWORD v0[6]; // [xsp+0h] [xbp-40h] BYREF

  v0[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v0);
  DataTableResourcesLoader::addResourcesToLoadList(DataTableResourcesLoader::sm_pInstance, v0);
  ResourceListener::startLoading(v0);
  do
    ResourceManager::loadNextResource();
  while ( !ResourceListener::isLoaded(v0) );
  DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
  ResourceListener::~ResourceListener(v0);
}
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (000000000067DE54) ----------------------------------------------------
void __fastcall DataPatchGenerator::generateTextPatchForTIDs(__int64 a1, __int64 a2)
{
  int *v3; // x24
  _QWORD *LocaleByName; // x0
  __int64 *Instance; // x0
  int LanguageCount; // w0
  int v7; // w20
  int i; // w21
  __int64 v9; // x0
  __int64 *v10; // x0
  void *LanguageCode; // x0
  _DWORD *v12; // x22
  _DWORD *v13; // x21
  int *v14; // x20
  int v15; // w9
  int *v16; // x21
  int *v17; // x19
  int *v18; // x0
  int *v19; // x0
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x9
  __int64 v23; // x28
  __int64 v24; // x24
  __int64 v25; // x25
  _QWORD *v26; // x0
  __int64 StringRowColumn; // x0
  int v28; // w1
  __int64 v29; // x27
  _DWORD *ValueAt; // x27
  _QWORD *v31; // x27
  _QWORD *v32; // x0
  __int64 v33; // x21
  _QWORD *v34; // x20
  _QWORD *v35; // x22
  FILE *v36; // x0
  _QWORD *v37; // x22
  int ByteLength; // w0
  FILE *v39; // x22
  int v40; // w23
  int v41; // w0
  __int64 v42; // x8
  int v43; // w19
  __int64 v44; // x8
  __int64 v45; // x9
  void *v46; // x20
  __int64 v47; // x19
  __int64 v48; // x21
  char *v49; // x20
  char *v50; // x19
  void *v51; // x0
  unsigned __int64 StatusReg; // [xsp+0h] [xbp-170h]
  int *v53; // [xsp+8h] [xbp-168h]
  __int64 v54; // [xsp+10h] [xbp-160h]
  __int64 v55; // [xsp+18h] [xbp-158h] BYREF
  _QWORD *v56; // [xsp+20h] [xbp-150h] BYREF
  _QWORD v57[2]; // [xsp+28h] [xbp-148h] BYREF
  _QWORD v58[2]; // [xsp+38h] [xbp-138h] BYREF
  int v59; // [xsp+4Ch] [xbp-124h] BYREF
  void *v60[2]; // [xsp+50h] [xbp-120h] BYREF
  void *v61; // [xsp+60h] [xbp-110h] BYREF
  char *v62; // [xsp+68h] [xbp-108h]
  unsigned __int64 v63; // [xsp+70h] [xbp-100h]
  int v64[4]; // [xsp+78h] [xbp-F8h] BYREF
  _BYTE v65[16]; // [xsp+88h] [xbp-E8h] BYREF
  _QWORD v66[2]; // [xsp+98h] [xbp-D8h] BYREF
  _BYTE v67[16]; // [xsp+A8h] [xbp-C8h] BYREF
  _BYTE v68[16]; // [xsp+B8h] [xbp-B8h] BYREF
  int v69; // [xsp+C8h] [xbp-A8h]
  _BYTE v70[16]; // [xsp+D0h] [xbp-A0h] BYREF
  int v71; // [xsp+E0h] [xbp-90h]
  _QWORD v72[7]; // [xsp+E8h] [xbp-88h] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v72[5] = *(StatusReg + 40);
  String::String(v67, ",");
  v3 = LogicStringUtil::split(a2, v67, 0);
  String::~String(v67);
  if ( !v3[3] )
  {
    String::format(
      v66,
      "generateTextPatchForTIDs: Empty TIDs array for generating patch! Use TIDs separated with commas but no spaces!");
    Debugger::error(v66);
    String::~String(v66);
  }
  ResourceListener::ResourceListener(v72);
  DataTableResourcesLoader::addResourcesToLoadList(DataTableResourcesLoader::sm_pInstance, v72);
  ResourceListener::startLoading(v72);
  do
    ResourceManager::loadNextResource();
  while ( !ResourceListener::isLoaded(v72) );
  DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
  ResourceListener::~ResourceListener(v72);
  String::String(v65, "EN");
  LocaleByName = LogicDataTables::getLocaleByName(v65, 0);
  StringTable::setLocale(LocaleByName);
  String::~String(v65);
  StringTable::loadAllLanguages();
  StringBuilder::StringBuilder(v64);
  v62 = 0;
  v63 = 0;
  v61 = 0;
  Instance = LogicLocalization::getInstance();
  LanguageCount = LogicLocalization::getLanguageCount(Instance);
  if ( LanguageCount >= 1 )
  {
    v7 = LanguageCount;
    for ( i = 0; i != v7; ++i )
    {
      v9 = LogicLocalization::getInstance();
      if ( LogicLocalization::isLanguageEnabled(v9, i) )
      {
        v10 = LogicLocalization::getInstance();
        LanguageCode = LogicLocalization::getLanguageCode(v10, i);
        String::String(v70, LanguageCode);
        v12 = v62;
        v71 = i;
        if ( v62 >= v63 )
        {
          std::vector<std::pair<String,int>>::__push_back_slow_path<std::pair<String,int>>(&v61, v70);
        }
        else
        {
          String::String(v62, v70);
          v12[4] = v71;
          v62 = (v12 + 6);
        }
        String::~String(v70);
      }
    }
  }
  v13 = v61;
  String::String(v68, v61);
  v14 = v61;
  v15 = v13[4];
  v16 = (v61 + 24);
  v69 = v15;
  if ( v61 + 24 == v62 )
    goto LABEL_60;
  v17 = (v62 - 24);
  do
  {
    v18 = v14;
    v14 += 6;
    v19 = String::operator=(v18, v14);
    v19[4] = v19[10];
  }
  while ( v17 != v14 );
  v16 = v62;
  if ( v62 != v14 )
  {
LABEL_60:
    do
    {
      v16 -= 6;
      String::~String(v16);
    }
    while ( v14 != v16 );
  }
  v62 = v14;
  std::__sort<DataPatchGenerator::generateTextPatchForTIDs(String const&)::$_0 &,std::pair<String,int> *>(v61, v14);
  std::vector<std::pair<String,int>>::insert(&v61, v61, v68);
  StringBuilder::append(v64, "\"TID\"");
  if ( (-1431655765 * ((v62 - v61) >> 3)) >= 1 )
  {
    v20 = 0;
    v21 = 0;
    do
    {
      StringBuilder::append(v64, ",");
      StringBuilder::append(v64, "\"");
      StringBuilder::append(v64, v61 + v20);
      StringBuilder::append(v64, "\"");
      ++v21;
      v20 += 24;
    }
    while ( v21 < (-1431655765 * ((v62 - v61) >> 3)) );
  }
  StringBuilder::append(v64, "\n");
  if ( v3[3] >= 1 )
  {
    v22 = 0;
    v53 = v3;
    while ( 1 )
    {
      v54 = v22;
      v23 = *v3 + 16 * v22;
      if ( !String::startsWith(v23, "TID_") )
      {
        String::format(v60, "generateTextPatchForTIDs: TID '%s' for patch does not start with 'TID_'!", StatusReg);
        Debugger::warning();
        String::~String(v60);
      }
      StringBuilder::append(v64, "\"");
      StringBuilder::append(v64, v23);
      StringBuilder::append(v64, "\"");
      if ( (-1431655765 * ((v62 - v61) >> 3)) >= 1 )
        break;
LABEL_23:
      StringBuilder::append(v64, "\n");
      v3 = v53;
      v22 = v54 + 1;
      if ( v54 + 1 >= v53[3] )
        goto LABEL_36;
    }
    v24 = 0;
    v25 = 0;
    while ( 1 )
    {
      StringBuilder::append(v64, ",");
      v59 = -1;
      v26 = LogicLocalization::getInstance();
      StringRowColumn = LogicLocalization::getStringRowColumn(v26, v23, *(v61 + v24 + 16), &v59);
      if ( StringRowColumn )
      {
        v28 = v59;
        v29 = StringRowColumn;
        if ( v59 <= 0 )
        {
          Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
          v28 = v59;
        }
        ValueAt = CSVRow::getValueAt(v29, v28, 0);
        StringBuilder::append(v64, "\"");
        StringBuilder::append(v64, ValueAt);
        StringBuilder::append(v64, "\"");
        if ( *ValueAt )
          goto LABEL_29;
        v31 = v58;
        String::format(v58, "generateTextPatchForTIDs: TID '%s' has empty text for language %s", StatusReg, v53);
        Debugger::warning();
      }
      else
      {
        v31 = v57;
        String::format(v57, "generateTextPatchForTIDs: TID '%s' not found in language %s", StatusReg, v53);
        Debugger::error(v57);
      }
      String::~String(v31);
LABEL_29:
      ++v25;
      v24 += 24;
      if ( v25 >= (-1431655765 * ((v62 - v61) >> 3)) )
        goto LABEL_23;
    }
  }
LABEL_36:
  v32 = ___Znwm(0x148u);
  v33 = (v32 + 1);
  v34 = v32;
  *v32 = off_D78F08;
  v32[22] = off_D78F30;
  v35 = v32 + 22;
  ___ZNSt6__ndk18ios_base4initEPv((v32 + 22), v32 + 1);
  v34[39] = 0;
  *(v34 + 80) = -1;
  *v34 = off_D75BF8;
  *v35 = off_D75C20;
  std::filebuf::basic_filebuf(v33);
  if ( v34[16] || (v36 = __fopen("generated_texts_patch.csv", "w"), (v34[16] = v36) == 0) )
    ___ZNSt6__ndk18ios_base5clearEj((v34 + *(*v34 - 24LL)), *(v34 + *(*v34 - 24LL) + 32) | 4);
  else
    *(v34 + 40) = 16;
  StringBuilder::toString(v64, &v55);
  if ( SHIDWORD(v55) >= 8 )
    v37 = v56;
  else
    v37 = &v56;
  ByteLength = String::getByteLength(&v55);
  std::ostream::write(v34, v37, ByteLength);
  v39 = v34[16];
  if ( !v39
    || (v40 = (*(v34[1] + 48LL))(v33),
        v41 = __fclose(v39),
        v42 = v34[1],
        v34[16] = 0,
        v43 = v41 | v40,
        (*(v42 + 24))(v33, 0, 0),
        v43) )
  {
    ___ZNSt6__ndk18ios_base5clearEj((v34 + *(*v34 - 24LL)), *(v34 + *(*v34 - 24LL) + 32) | 4);
  }
  String::~String(&v55);
  (*(*v34 + 8LL))(v34);
  v44 = *v3;
  if ( *v3 )
  {
    v46 = (v44 - 8);
    v45 = *(v44 - 8);
    if ( v45 )
    {
      v47 = 16 * v45;
      v48 = v44 - 16;
      do
      {
        String::~String(v48 + v47);
        v47 -= 16;
      }
      while ( v47 );
    }
    ___ZdaPv(v46);
  }
  ___ZdlPv(v3);
  String::~String(v68);
  v49 = v61;
  if ( v61 )
  {
    v50 = v62;
    if ( v62 == v61 )
    {
      v51 = v61;
    }
    else
    {
      do
      {
        v50 -= 24;
        String::~String(v50);
      }
      while ( v49 != v50 );
      v51 = v61;
    }
    v62 = v49;
    ___ZdlPv(v51);
  }
  StringBuilder::~StringBuilder(v64);
}
// 67E168: variable 'v53' is possibly undefined
// 67E1BC: variable 'StatusReg' is possibly undefined
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
// D78F08: using guessed type __int64 (__fastcall *off_D78F08[2])();
// D78F30: using guessed type __int64 (__fastcall *off_D78F30[2])();
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (00000000006D9F60) ----------------------------------------------------
void __fastcall DataPatchGenerator::generateSkinPatch(__int64 a1, __int64 a2)
{
  __int64 Table; // x0
  __int64 v4; // x0
  __int64 *CSVRow; // x21
  int ColumnCount; // w22
  _QWORD *v7; // x23
  __int64 v8; // x20
  __int64 v9; // x24
  int i; // w20
  __int64 ColumnName; // x19
  int ColumnType; // w0
  __int64 CSVColumn; // x19
  void *Name; // x0
  int v15; // w27
  int v16; // w25
  unsigned int *v17; // x28
  __int64 v18; // x26
  int Type; // w19
  int RowOffset; // w20
  int IntValue; // w0
  bool BooleanValue; // w0
  _DWORD *StringValue; // x28
  _BOOL4 v24; // w26
  __int64 v25; // x0
  _BOOL4 v26; // w0
  int v27; // w8
  _BOOL4 v28; // w27
  int v29; // w1
  char *v30; // x0
  void **v31; // x20
  __int64 v32; // x19
  void *v33; // x0
  _QWORD *v34; // x19
  void *v35; // x0
  __int64 v36; // x9
  char *v37; // x19
  __int64 v38; // x20
  char *v39; // x21
  __int64 v40; // [xsp+0h] [xbp-150h]
  _QWORD *v41; // [xsp+8h] [xbp-148h]
  _BYTE v42[16]; // [xsp+18h] [xbp-138h] BYREF
  _BYTE v43[16]; // [xsp+28h] [xbp-128h] BYREF
  _BYTE v44[16]; // [xsp+38h] [xbp-118h] BYREF
  _QWORD v45[2]; // [xsp+48h] [xbp-108h] BYREF
  _QWORD v46[2]; // [xsp+58h] [xbp-F8h] BYREF
  _QWORD v47[2]; // [xsp+68h] [xbp-E8h] BYREF
  _QWORD v48[2]; // [xsp+78h] [xbp-D8h] BYREF
  _BYTE v49[16]; // [xsp+88h] [xbp-C8h] BYREF
  void *v50[2]; // [xsp+98h] [xbp-B8h] BYREF
  void *v51; // [xsp+A8h] [xbp-A8h] BYREF
  __int64 v52; // [xsp+B0h] [xbp-A0h]
  _QWORD v53[2]; // [xsp+B8h] [xbp-98h] BYREF
  _QWORD v54[7]; // [xsp+C8h] [xbp-88h] BYREF

  v54[5] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  ResourceListener::ResourceListener(v54);
  DataTableResourcesLoader::addResourcesToLoadList(DataTableResourcesLoader::sm_pInstance, v54);
  ResourceListener::startLoading(v54);
  do
    ResourceManager::loadNextResource();
  while ( !ResourceListener::isLoaded(v54) );
  DataTableResourcesLoader::initDataTables(DataTableResourcesLoader::sm_pInstance);
  ResourceListener::~ResourceListener(v54);
  v51 = 0;
  v52 = 0;
  Table = LogicDataTables::getTable(29);
  v4 = (*(*Table + 56LL))(Table, a2);
  if ( v4 )
  {
    v40 = a2;
    CSVRow = LogicData::getCSVRow(v4);
    ColumnCount = CSVRow::getColumnCount(CSVRow);
    v7 = CSVRow::getTable(CSVRow);
    v8 = ___Znwm(0x68u);
    CSVNode::CSVNode(v8);
    v9 = ___Znwm(0x40u);
    CSVTable::CSVTable(v9, 0, ColumnCount + 1, 1);
    v41 = v8;
    CSVNode::setTable(v8, v9);
    String::String(v49, "CsvAction");
    CSVTable::addColumnAndType(v9, v49, 0);
    String::~String(v49);
    if ( ColumnCount >= 1 )
    {
      for ( i = 0; i != ColumnCount; ++i )
      {
        ColumnName = CSVTable::getColumnName(v7, i);
        ColumnType = CSVTable::getColumnType(v7, i);
        CSVTable::addColumnAndType(v9, ColumnName, ColumnType);
      }
      CSVTable::createRow(v9);
      CSVColumn = CSVTable::getCSVColumn(v9, 0);
      Name = CSVRow::getName(CSVRow);
      operator+("Replace:", Name, v48);
      CSVColumn::addStringValue(CSVColumn, v48);
      String::~String(v48);
      v15 = 0;
      while ( 1 )
      {
        v16 = v15 + 1;
        v17 = CSVTable::getCSVColumn(v7, v15);
        v18 = CSVTable::getCSVColumn(v9, v15 + 1);
        Type = CSVColumn::getType(v17);
        RowOffset = CSVRow::getRowOffset(CSVRow);
        if ( CSVColumn::isEmptyValue(v17, RowOffset) )
        {
          CSVColumn::addEmptyValue(v18);
        }
        else
        {
          switch ( Type )
          {
            case 0:
              StringValue = CSVColumn::getStringValue(v17, RowOffset);
              CSVColumn::addStringValue(v18, StringValue);
              v24 = String::startsWith(StringValue, "TID_");
              v25 = CSVTable::getColumnName(v7, v15);
              v26 = String::endsWith(v25, "TID");
              if ( !v24 && !v26 || !*StringValue )
                break;
              v27 = HIDWORD(v52);
              v28 = v26;
              if ( HIDWORD(v52) == v52 )
              {
                if ( 2 * HIDWORD(v52) )
                  v29 = 2 * HIDWORD(v52);
                else
                  v29 = 5;
                LogicArrayList<String>::ensureCapacity(&v51, v29);
                v27 = HIDWORD(v52);
              }
              HIDWORD(v52) = v27 + 1;
              String::operator=(v51 + 16 * v27, StringValue);
              if ( ((v24 ^ v28) & 1) == 0 )
                break;
              v30 = "TID_** format not in a column that has name ending TID";
              goto LABEL_26;
            case 2:
              BooleanValue = CSVColumn::getBooleanValue(v17, RowOffset);
              CSVColumn::addBooleanValue(v18, BooleanValue);
              break;
            case 1:
              IntValue = CSVColumn::getIntValue(v17, RowOffset);
              CSVColumn::addIntValue(v18, IntValue);
              break;
            default:
              v30 = "Unknown column type";
LABEL_26:
              Debugger::error(v30);
              break;
          }
        }
        v15 = v16;
        if ( ColumnCount == v16 )
          goto LABEL_29;
      }
    }
    CSVTable::createRow(v9);
    v32 = CSVTable::getCSVColumn(v9, 0);
    v33 = CSVRow::getName(CSVRow);
    operator+("Replace:", v33, v48);
    CSVColumn::addStringValue(v32, v48);
    String::~String(v48);
LABEL_29:
    String::String(v43, " ");
    String::String(v42, "_");
    String::replace(v40, v43, v42, v44);
    operator+("patch-skin-", v44, v45);
    operator+(v45, ".csv", v46);
    if ( String::endsWith(&OUTPUT_DIR, "/") || String::startsWith(v46, "/") )
    {
      operator+(&OUTPUT_DIR, v46, v47);
      v34 = v41;
    }
    else
    {
      v34 = v41;
      if ( OUTPUT_DIR )
      {
        operator+(&OUTPUT_DIR, "/", v53);
        operator+(v53, v46, v47);
        String::~String(v53);
      }
      else
      {
        String::String(v47, v46);
      }
    }
    String::~String(v46);
    String::~String(v45);
    String::~String(v44);
    String::~String(v42);
    String::~String(v43);
    GameMain::writeCSVNodeToFilePath(v34, v47);
    CSVNode::destruct(v34);
    String::~String((v34 + 9));
    String::~String((v34 + 6));
    String::~String((v34 + 4));
    v35 = v34[1];
    if ( v35 )
      ___ZdaPv(v35);
    v31 = v47;
    ___ZdlPv(v34);
  }
  else
  {
    v31 = v50;
    String::format(v50, "No skin with name '%s'");
    Debugger::error(v50);
  }
  String::~String(v31);
  if ( v51 )
  {
    v37 = v51 - 8;
    v36 = *(v51 - 1);
    if ( v36 )
    {
      v38 = 16 * v36;
      v39 = v51 - 16;
      do
      {
        String::~String(&v39[v38]);
        v38 -= 16;
      }
      while ( v38 );
    }
    ___ZdaPv(v37);
  }
}
// 6DA10C: conditional instruction was optimized away because w22.4>=1
// 11EEA38: using guessed type int OUTPUT_DIR;
// 11F79B0: using guessed type __int64 DataTableResourcesLoader::sm_pInstance;

//----- (0000000000729234) ----------------------------------------------------
__int64 __fastcall DataPatchGenerator::generateJSONForTID(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 *Instance; // x0
  int LanguageCount; // w0
  int v6; // w21
  int i; // w22
  void *ValueAt; // x0
  __int64 *v9; // x0
  void *LanguageCode; // x24
  _QWORD *v11; // x0
  __int64 StringRowColumn; // x0
  int v13; // w1
  __int64 v14; // x25
  int v16; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v17; // [xsp+8h] [xbp-58h]

  v17 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v3 = ___Znwm(0x28u);
  LogicJSONObject::LogicJSONObject(v3);
  Instance = LogicLocalization::getInstance();
  LanguageCount = LogicLocalization::getLanguageCount(Instance);
  if ( LanguageCount >= 1 )
  {
    v6 = LanguageCount;
    for ( i = 0; i != v6; ++i )
    {
      v9 = LogicLocalization::getInstance();
      LanguageCode = LogicLocalization::getLanguageCode(v9, i);
      v16 = -1;
      v11 = LogicLocalization::getInstance();
      StringRowColumn = LogicLocalization::getStringRowColumn(v11, a2, i, &v16);
      if ( StringRowColumn )
      {
        v13 = v16;
        v14 = StringRowColumn;
        if ( v16 <= 0 )
        {
          Debugger::error(&str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_9525);
          v13 = v16;
        }
        ValueAt = CSVRow::getValueAt(v14, v13, 0);
        LogicJSONHelper::setString(v3, LanguageCode, ValueAt);
      }
    }
  }
  return v3;
}
