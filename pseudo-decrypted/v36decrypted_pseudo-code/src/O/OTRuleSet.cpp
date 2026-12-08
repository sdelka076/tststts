//
// Group: OTRuleSet
// Total functions: 1
//

//----- (000000000099C238) ----------------------------------------------------
__int64 __fastcall OT::RuleSet::closure(__int64 result, __int64 a2, __int64 (__fastcall **a3)(_QWORD))
{
  unsigned __int8 v3; // w8
  unsigned __int8 v4; // w9
  unsigned __int8 *v5; // x26
  unsigned __int64 v7; // x25
  bool v8; // cc
  unsigned __int8 *v9; // x8
  unsigned __int64 v10; // x8
  unsigned __int8 *v11; // x28
  unsigned __int8 v12; // w11
  __int64 v13; // x27
  int v14; // w8
  __int64 v15; // x9
  __int64 v16; // x24
  unsigned __int8 *v17; // x1
  __int64 (__fastcall *v18)(_QWORD); // x22
  unsigned __int8 *v19; // x20
  __int64 v20; // x19
  unsigned __int64 v21; // x27
  int v22; // w8
  unsigned __int8 *v23; // x22
  __int64 (__fastcall *v24)(__int64, _QWORD); // x9
  unsigned __int8 v25; // w10
  int v26; // w1
  unsigned __int8 v27; // [xsp+8h] [xbp-68h]
  unsigned __int64 v29; // [xsp+18h] [xbp-58h]

  v3 = *(result + 1);
  v4 = *result;
  v29 = v3 | (*result << 8);
  if ( v29 )
  {
    v5 = result;
    v7 = 0;
    while ( 1 )
    {
      v8 = (v3 | (v4 << 8)) > v7;
      v9 = &OT::_NullPool;
      if ( v8 )
        v9 = &v5[2 * v7 + 2];
      v10 = v9[1] | (*v9 << 8);
      if ( v10 )
        v11 = &v5[v10];
      else
        v11 = &OT::_NullPool;
      v12 = v11[2];
      v13 = v11[3];
      v14 = v11[1] | (*v11 << 8);
      v15 = (2 * v14 - 2);
      if ( v14 )
      {
        v16 = (v14 - 1);
        if ( v14 != 1 )
        {
          v17 = v11 + 4;
          v18 = *a3;
          v27 = v11[2];
          do
          {
            v19 = v17;
            v20 = v15;
            result = v18(*(a2 + 8));
            if ( (result & 1) == 0 )
              goto LABEL_20;
            v12 = v27;
            v15 = v20;
            --v16;
            v17 = v19 + 2;
          }
          while ( v16 );
        }
      }
      else
      {
        v15 = 0;
      }
      v21 = v13 & 0xFFFFFFFFFFFF00FFLL | (v12 << 8);
      if ( v21 )
      {
        v22 = *(a2 + 24);
        v23 = &v11[v15 + 7];
        if ( v22 )
        {
LABEL_18:
          v24 = *(a2 + 16);
          if ( v24 )
          {
            v25 = *(v23 - 1);
            v26 = *v23;
            *(a2 + 24) = v22 - 1;
            result = v24(a2, v26 & 0xFFFF00FF | (v25 << 8));
            v22 = *(a2 + 24) + 1;
            *(a2 + 24) = v22;
          }
        }
        while ( 1 )
        {
          --v21;
          v23 += 4;
          if ( !v21 )
            break;
          if ( v22 )
            goto LABEL_18;
        }
      }
LABEL_20:
      if ( ++v7 == v29 )
        return result;
      v4 = *v5;
      v3 = v5[1];
    }
  }
  return result;
}
