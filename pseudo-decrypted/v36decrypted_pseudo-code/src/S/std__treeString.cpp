//
// Group: std__treeString
// Total functions: 2
//

//----- (0000000000A0CC90) ----------------------------------------------------
void __fastcall std::__tree<String>::destroy(__int64 a1, _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<String>::destroy(a1, *a2);
    std::__tree<String>::destroy(a1, a2[1]);
    String::~String((a2 + 4));
    ___ZdlPv(a2);
  }
}

//----- (0000000000A37628) ----------------------------------------------------
__int64 *__fastcall std::__tree<String>::__emplace_unique_key_args<String,String const&>(
        __int64 **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 **v3; // x23
  __int64 *v4; // x24
  __int64 *v8; // x21
  __int64 *v9; // x8
  __int64 *v10; // x1

  v3 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    v3 = a1 + 1;
    while ( 1 )
    {
      while ( (String::operator<(a2, (v4 + 4)) & 1) == 0 )
      {
        if ( (String::operator<((v4 + 4), a2) & 1) == 0 )
          goto LABEL_10;
        v3 = (v4 + 1);
        if ( !v4[1] )
          goto LABEL_10;
        v4 = v4[1];
      }
      if ( !*v4 )
        break;
      v3 = v4;
      v4 = *v4;
    }
    v3 = v4;
    goto LABEL_13;
  }
  v4 = (a1 + 1);
LABEL_10:
  v8 = *v3;
  if ( !*v3 )
  {
LABEL_13:
    v8 = ___Znwm(0x30u);
    String::String((v8 + 4), a3);
    *v8 = 0;
    v8[1] = 0;
    v8[2] = v4;
    *v3 = v8;
    v9 = **a1;
    if ( v9 )
    {
      *a1 = v9;
      v10 = *v3;
    }
    else
    {
      v10 = v8;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(a1[1], v10);
    a1[2] = (a1[2] + 1);
  }
  return v8;
}
