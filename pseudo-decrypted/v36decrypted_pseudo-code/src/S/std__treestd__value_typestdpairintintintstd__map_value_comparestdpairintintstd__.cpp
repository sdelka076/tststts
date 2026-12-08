//
// Group: std__treestd__value_typestdpairintintintstd__map_value_comparestdpairintintstd__
// Total functions: 2
//

//----- (0000000000A066DC) ----------------------------------------------------
void __fastcall std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
      a1,
      *a2);
    std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::destroy(
      a1,
      a2[1]);
    ___ZdlPv(a2);
  }
}

//----- (0000000000A3E958) ----------------------------------------------------
__int64 *__fastcall std::__tree<std::__value_type<std::pair<int,int>,int>,std::__map_value_compare<std::pair<int,int>,std::__value_type<std::pair<int,int>,int>,std::less<std::pair<int,int>>,true>,std::allocator<std::__value_type<std::pair<int,int>,int>>>::__erase_unique<std::pair<int,int>>(
        __int64 ***a1,
        int *a2)
{
  __int64 *result; // x0
  __int64 *v4; // x11
  int v5; // w9
  int v6; // w10
  __int64 *v7; // x19
  __int64 *v8; // x12
  int v9; // w13
  int v10; // w11
  __int64 *v11; // x10
  __int64 **v12; // x9
  __int64 v13; // x10
  __int64 *v14; // x11
  __int64 **v15; // t1

  v4 = (a1 + 1);
  result = a1[1];
  if ( result )
  {
    v6 = *a2;
    v5 = a2[1];
    v7 = v4;
    v8 = result;
    do
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v9 = *(v8 + 7);
          if ( v9 >= v6 )
            break;
          v8 = v8[1];
          if ( !v8 )
            goto LABEL_10;
        }
        if ( v6 < v9 || *(v8 + 8) >= v5 )
          break;
        v8 = v8[1];
        if ( !v8 )
          goto LABEL_10;
      }
      v7 = v8;
      v8 = *v8;
    }
    while ( v8 );
LABEL_10:
    if ( v7 == v4 )
      return 0;
    v10 = *(v7 + 7);
    if ( v6 < v10 || v10 >= v6 && v5 < *(v7 + 8) )
    {
      return 0;
    }
    else
    {
      v11 = v7[1];
      if ( v11 )
      {
        do
        {
          v12 = v11;
          v11 = *v11;
        }
        while ( v11 );
      }
      else
      {
        v13 = (v7 + 2);
        v12 = v7[2];
        if ( *v12 != v7 )
        {
          do
          {
            v14 = *v13;
            v15 = *(*v13 + 16LL);
            v13 = *v13 + 16LL;
            v12 = v15;
          }
          while ( *v15 != v14 );
        }
      }
      if ( *a1 == v7 )
        *a1 = v12;
      a1[2] = (a1[2] - 1);
      std::__tree_remove<std::__tree_node_base<void *> *>(result, v7);
      ___ZdlPv(v7);
      return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
    }
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
