//
// Group: GLOBAL__sub_I_TestDefines_cpp
// Total functions: 1
//

//----- (0000000000189254) ----------------------------------------------------
__int64 _GLOBAL__sub_I_TestDefines_cpp()
{
  __int64 *v0; // x0
  __int64 *v1; // x20
  __int64 *v2; // x0
  __int64 v3; // x8
  __int64 *v4; // x9
  __int64 *v5; // x1
  __int64 *v6; // x0
  __int64 *v7; // x19
  __int64 *v8; // x0
  __int64 v9; // x8
  __int64 *v10; // x9
  __int64 *v11; // x1
  __int64 v13; // [xsp+8h] [xbp-48h] BYREF
  __int64 v14; // [xsp+10h] [xbp-40h] BYREF
  __int64 *v15; // [xsp+18h] [xbp-38h] BYREF
  __int64 *v16; // [xsp+28h] [xbp-28h] BYREF

  qword_11F7C80 = 0;
  LODWORD(v13) = 0;
  WORD2(v13) = 256;
  LODWORD(v14) = 1;
  WORD2(v14) = 256;
  qword_11F7C88 = 0;
  TestDefines::sm_defines = &qword_11F7C80;
  v0 = std::__tree<std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>,std::__map_value_compare<TestDefines::DefineKeys,std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>,std::less<TestDefines::DefineKeys>,true>,std::allocator<std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>>>::__find_equal<TestDefines::DefineKeys>(
         &TestDefines::sm_defines,
         &qword_11F7C80,
         &v16,
         &v15,
         &v13);
  if ( !*v0 )
  {
    v1 = v0;
    v2 = ___Znwm(0x28u);
    v3 = v13;
    v4 = v16;
    *v2 = 0;
    v2[1] = 0;
    *(v2 + 28) = v3;
    v2[2] = v4;
    *v1 = v2;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v5 = *v1;
    }
    else
    {
      v5 = v2;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v5);
    ++qword_11F7C88;
  }
  v6 = std::__tree<std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>,std::__map_value_compare<TestDefines::DefineKeys,std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>,std::less<TestDefines::DefineKeys>,true>,std::allocator<std::__value_type<TestDefines::DefineKeys,TestDefines::Definition>>>::__find_equal<TestDefines::DefineKeys>(
         &TestDefines::sm_defines,
         &qword_11F7C80,
         &v16,
         &v15,
         &v14);
  if ( !*v6 )
  {
    v7 = v6;
    v8 = ___Znwm(0x28u);
    v9 = v14;
    v10 = v16;
    *v8 = 0;
    v8[1] = 0;
    *(v8 + 28) = v9;
    v8[2] = v10;
    *v7 = v8;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v11 = *v7;
    }
    else
    {
      v11 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v11);
    ++qword_11F7C88;
  }
  return ____cxa_atexit(
           std::map<TestDefines::DefineKeys,TestDefines::Definition>::~map,
           &TestDefines::sm_defines,
           &_dso_handle_const);
}
// D21A40: using guessed type _UNKNOWN *_dso_handle_const;
// 11F7C78: using guessed type __int64 TestDefines::sm_defines;
// 11F7C80: using guessed type __int64 qword_11F7C80;
// 11F7C88: using guessed type __int64 qword_11F7C88;
