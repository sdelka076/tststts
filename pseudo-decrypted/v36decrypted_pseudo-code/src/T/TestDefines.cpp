//
// Group: TestDefines
// Total functions: 3
//

//----- (00000000002AA1E0) ----------------------------------------------------
__int64 __fastcall TestDefines::isFlagSet(int a1)
{
  __int64 *v1; // x23
  __int64 *v3; // x22
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x1

  v1 = qword_11F7C80;
  if ( qword_11F7C80 )
  {
    v3 = &qword_11F7C80;
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *(v1 + 7);
        if ( v4 > a1 )
          break;
        if ( v4 >= a1 )
          goto LABEL_10;
        v3 = v1 + 1;
        if ( !v1[1] )
          goto LABEL_10;
        v1 = v1[1];
      }
      if ( !*v1 )
        break;
      v3 = v1;
      v1 = *v1;
    }
    v3 = v1;
    goto LABEL_11;
  }
  v1 = &qword_11F7C80;
  v3 = &qword_11F7C80;
LABEL_10:
  v5 = *v3;
  if ( !*v3 )
  {
LABEL_11:
    v6 = ___Znwm(0x28u);
    *(v6 + 28) = a1;
    *(v6 + 32) = 0;
    *v6 = 0;
    *(v6 + 8) = 0;
    *(v6 + 16) = v1;
    *v3 = v6;
    v5 = v6;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v7 = *v3;
    }
    else
    {
      v7 = v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v7);
    ++qword_11F7C88;
  }
  return *(v5 + 32);
}
// 11F7C78: using guessed type __int64 TestDefines::sm_defines;
// 11F7C80: using guessed type __int64 qword_11F7C80;
// 11F7C88: using guessed type __int64 qword_11F7C88;

//----- (00000000002CB05C) ----------------------------------------------------
__int64 __fastcall TestDefines::isFlagTrue(int a1)
{
  __int64 *v1; // x23
  __int64 *v3; // x22
  int v4; // w8
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x1

  v1 = qword_11F7C80;
  if ( qword_11F7C80 )
  {
    v3 = &qword_11F7C80;
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = *(v1 + 7);
        if ( v4 > a1 )
          break;
        if ( v4 >= a1 )
          goto LABEL_10;
        v3 = v1 + 1;
        if ( !v1[1] )
          goto LABEL_10;
        v1 = v1[1];
      }
      if ( !*v1 )
        break;
      v3 = v1;
      v1 = *v1;
    }
    v3 = v1;
    goto LABEL_11;
  }
  v1 = &qword_11F7C80;
  v3 = &qword_11F7C80;
LABEL_10:
  v5 = *v3;
  if ( !*v3 )
  {
LABEL_11:
    v6 = ___Znwm(0x28u);
    *(v6 + 28) = a1;
    *(v6 + 32) = 0;
    *v6 = 0;
    *(v6 + 8) = 0;
    *(v6 + 16) = v1;
    *v3 = v6;
    v5 = v6;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v7 = *v3;
    }
    else
    {
      v7 = v6;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v7);
    ++qword_11F7C88;
  }
  return *(v5 + 33);
}
// 11F7C78: using guessed type __int64 TestDefines::sm_defines;
// 11F7C80: using guessed type __int64 qword_11F7C80;
// 11F7C88: using guessed type __int64 qword_11F7C88;

//----- (000000000042E60C) ----------------------------------------------------
__int64 *__fastcall TestDefines::setFlagBool(__int64 *result, char a2)
{
  __int64 *v2; // x22
  int v4; // w19
  __int64 *v5; // x25
  __int64 *i; // x26
  int v7; // w8
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 *v10; // x1
  char v11; // w24
  __int64 *v12; // x25
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 *v16; // x1

  v2 = qword_11F7C80;
  v4 = result;
  if ( qword_11F7C80 )
  {
    v5 = &qword_11F7C80;
    for ( i = qword_11F7C80; ; i = *i )
    {
      while ( 1 )
      {
        v7 = *(i + 7);
        if ( v7 > result )
          break;
        if ( v7 >= result )
          goto LABEL_11;
        v5 = i + 1;
        if ( !i[1] )
          goto LABEL_11;
        i = i[1];
      }
      if ( !*i )
        break;
      v5 = i;
    }
    v5 = i;
  }
  else
  {
    i = &qword_11F7C80;
    v5 = &qword_11F7C80;
  }
LABEL_11:
  v8 = *v5;
  if ( !*v5 )
  {
    v9 = ___Znwm(0x28u);
    *(v9 + 28) = v4;
    *(v9 + 32) = 0;
    *v9 = 0;
    *(v9 + 8) = 0;
    *(v9 + 16) = i;
    *v5 = v9;
    v8 = v9;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v10 = *v5;
    }
    else
    {
      v10 = v9;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v10);
    v2 = qword_11F7C80;
    ++qword_11F7C88;
  }
  *(v8 + 32) = 1;
  v11 = a2 & 1;
  if ( v2 )
  {
    v12 = &qword_11F7C80;
    while ( 1 )
    {
      while ( 1 )
      {
        v13 = *(v2 + 7);
        if ( v13 > v4 )
          break;
        if ( v13 >= v4 )
          goto LABEL_25;
        v12 = v2 + 1;
        if ( !v2[1] )
          goto LABEL_25;
        v2 = v2[1];
      }
      if ( !*v2 )
        break;
      v12 = v2;
      v2 = *v2;
    }
    v12 = v2;
    goto LABEL_26;
  }
  v2 = &qword_11F7C80;
  v12 = &qword_11F7C80;
LABEL_25:
  v14 = *v12;
  if ( !*v12 )
  {
LABEL_26:
    v15 = ___Znwm(0x28u);
    *(v15 + 28) = v4;
    *(v15 + 32) = 0;
    *v15 = 0;
    *(v15 + 8) = 0;
    *(v15 + 16) = v2;
    *v12 = v15;
    v14 = v15;
    if ( *TestDefines::sm_defines )
    {
      TestDefines::sm_defines = *TestDefines::sm_defines;
      v16 = *v12;
    }
    else
    {
      v16 = v15;
    }
    result = std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(qword_11F7C80, v16);
    ++qword_11F7C88;
  }
  *(v14 + 33) = v11;
  return result;
}
// 11F7C78: using guessed type __int64 TestDefines::sm_defines;
// 11F7C80: using guessed type __int64 qword_11F7C80;
// 11F7C88: using guessed type __int64 qword_11F7C88;
