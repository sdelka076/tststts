//
// Group: LogicArrayListCombatHUDGoalScorerInfo
// Total functions: 1
//

//----- (00000000009CD994) ----------------------------------------------------
void __fastcall LogicArrayList<CombatHUD::GoalScorerInfo>::ensureCapacity(__int64 *a1, int a2)
{
  __int64 v3; // x23
  __int64 v4; // x8
  _BOOL4 v5; // w9
  bool v6; // cf
  __int64 v7; // x8
  int v8; // w10
  __int64 v10; // x0
  _QWORD *v11; // x0
  _QWORD *v12; // x22
  _QWORD *v13; // x24
  _QWORD *v14; // x25
  _QWORD *v15; // x23
  int v16; // w23
  __int64 v17; // x21
  int *v18; // x22
  __int64 v19; // x8
  __int64 v20; // x8
  void *v21; // x22
  __int64 v22; // x23
  __int64 v23; // x21

  if ( *(a1 + 2) < a2 )
  {
    v3 = a2;
    v4 = 24LL * a2;
    v5 = !is_mul_ok(a2, 0x18u);
    v6 = __CFADD__(v4, 8);
    v7 = v4 + 8;
    v8 = v6;
    if ( v5 | v8 )
      v10 = -1;
    else
      v10 = v7;
    v11 = ___Znam(v10);
    v12 = v11;
    *v11 = v3;
    v13 = v11 + 1;
    if ( a2 )
    {
      v14 = &v13[3 * v3];
      v15 = v11 + 1;
      do
      {
        String::String(v15);
        String::operator=(v15, &str_28_44838203_a45f_46c9_9ec2_b0f70bb8a77f_1595);
        v15[2] = 0xFFFFFFFFLL;
        v15 += 3;
      }
      while ( v15 != v14 );
    }
    v16 = *(a1 + 3);
    v17 = *a1;
    if ( v16 >= 1 )
    {
      v18 = (v12 + 3);
      do
      {
        --v16;
        String::operator=(v18 - 4, v17);
        v19 = *(v17 + 16);
        v17 += 24;
        *v18 = v19;
        v18 += 6;
      }
      while ( v16 > 0 );
      v17 = *a1;
    }
    if ( v17 )
    {
      v21 = (v17 - 8);
      v20 = *(v17 - 8);
      if ( v20 )
      {
        v22 = 24 * v20;
        v23 = v17 - 24;
        do
        {
          String::~String(v23 + v22);
          v22 -= 24;
        }
        while ( v22 );
      }
      ___ZdaPv(v21);
    }
    *a1 = v13;
    *(a1 + 2) = a2;
  }
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
