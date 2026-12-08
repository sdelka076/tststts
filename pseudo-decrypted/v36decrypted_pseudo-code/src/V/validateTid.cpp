//
// Group: validateTid
// Total functions: 1
//

//----- (000000000025E0C0) ----------------------------------------------------
void __fastcall validateTid(__int64 a1, _DWORD *a2)
{
  __int64 Instance; // x0
  char *v5; // x20
  void *v6; // x22
  char v7; // w0
  __int64 v8; // x8
  __int64 **v9; // x0
  __int64 *v10; // x3
  __int64 v11; // x21
  __int64 *v12; // x23
  char v13; // w0
  __int64 v14; // x8
  _QWORD v15[2]; // [xsp+0h] [xbp-A0h] BYREF
  _QWORD v16[2]; // [xsp+10h] [xbp-90h] BYREF
  _QWORD v17[2]; // [xsp+20h] [xbp-80h] BYREF
  int v18[4]; // [xsp+30h] [xbp-70h] BYREF
  int v19[4]; // [xsp+40h] [xbp-60h] BYREF
  __int64 v20; // [xsp+58h] [xbp-48h] BYREF
  __int64 v21; // [xsp+68h] [xbp-38h] BYREF

  String::String(v19, a1);
  if ( String::endsWith(v19, "_vcenter") )
  {
    String::substring(v19, 0, v19[0] - 8, v18);
    String::operator=(v19, v18);
    String::~String(v18);
  }
  Instance = LogicStringTable::getInstance();
  if ( LogicStringTable::hasString(Instance, v19) )
  {
    v5 = unk_120ACE8;
    if ( !unk_120ACE8 )
      goto LABEL_14;
    v6 = &unk_120ACE8;
    do
    {
      v7 = String::operator<((v5 + 32), a1);
      if ( (v7 & 1) != 0 )
        v8 = 8;
      else
        v8 = 0;
      if ( (v7 & 1) == 0 )
        v6 = v5;
      v5 = *&v5[v8];
    }
    while ( v5 );
    if ( v6 == &unk_120ACE8 || (String::operator<(a1, v6 + 32) & 1) != 0 )
    {
LABEL_14:
      v9 = &s_tidUsed;
      v10 = &v20;
      v20 = a1;
LABEL_26:
      *(std::__tree<std::__value_type<String,bool>,std::__map_value_compare<String,std::__value_type<String,bool>,std::less<String>,true>,std::allocator<std::__value_type<String,bool>>>::__emplace_unique_key_args<String,std::piecewise_construct_t const&,std::tuple<String const&>,std::tuple<>>(
          v9,
          a1,
          &ZNSt6__ndk1L19piecewise_constructE_10106,
          v10)
      + 48) = 1;
    }
  }
  else
  {
    v11 = qword_11F6C78;
    if ( !qword_11F6C78 )
      goto LABEL_25;
    v12 = &qword_11F6C78;
    do
    {
      v13 = String::operator<(v11 + 32, a1);
      if ( (v13 & 1) != 0 )
        v14 = 8;
      else
        v14 = 0;
      if ( (v13 & 1) == 0 )
        v12 = v11;
      v11 = *(v11 + v14);
    }
    while ( v11 );
    if ( v12 == &qword_11F6C78 || (String::operator<(a1, (v12 + 4)) & 1) != 0 )
    {
LABEL_25:
      operator+("Unable to find ", a1, v15);
      operator+(v15, ". Needed by ", v16);
      operator+(v16, a2, v17);
      Debugger::warning();
      String::~String(v17);
      String::~String(v16);
      String::~String(v15);
      v21 = a1;
      v9 = &s_tidWarningShown;
      v10 = &v21;
      goto LABEL_26;
    }
  }
  String::~String(v19);
}
// 11F6C70: using guessed type __int64 s_tidWarningShown;
// 11F6C78: using guessed type __int64 qword_11F6C78;
// 120ACE0: using guessed type _QWORD s_tidUsed;
