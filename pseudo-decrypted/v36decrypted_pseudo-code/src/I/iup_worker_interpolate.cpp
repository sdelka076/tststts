//
// Group: iup_worker_interpolate
// Total functions: 1
//

//----- (0000000000ABD254) ----------------------------------------------------
void __fastcall __iup_worker_interpolate(IUP_Worker worker, FT_UInt p1, FT_UInt p2, FT_UInt ref1, FT_UInt ref2)
{
  FT_UInt max_points; // w8
  FT_Vector *orus; // x8
  FT_Pos x; // x11
  FT_Pos v9; // x12
  FT_Vector *curs; // x8
  FT_Vector *orgs; // x9
  __int64 v13; // x10
  __int64 v14; // x14
  __int64 v15; // x14
  __int64 v16; // x10
  FT_Pos v17; // x24
  FT_Pos v18; // x25
  FT_Pos v19; // x26
  FT_Pos v20; // x10
  FT_Pos v21; // x13
  FT_Pos v22; // x27
  FT_Pos v23; // x28
  FT_Long v24; // x23
  FT_UInt v25; // w22
  unsigned __int64 v26; // x21
  FT_Pos v27; // x9
  FT_Long v28; // x0
  FT_Pos v29; // x9
  FT_Pos v30; // x12
  FT_UInt v31; // w11
  __int64 v32; // x10
  FT_Pos v33; // x12
  FT_Long v34; // [xsp+0h] [xbp-70h]
  FT_Long v35; // [xsp+8h] [xbp-68h]
  FT_Pos v36; // [xsp+10h] [xbp-60h]
  char v37; // [xsp+1Ch] [xbp-54h]

  if ( p1 <= p2 )
  {
    max_points = worker->max_points;
    if ( max_points > ref1 && max_points > ref2 )
    {
      orus = worker->orus;
      x = orus[ref1].x;
      v9 = orus[ref2].x;
      orgs = worker->orgs;
      curs = worker->curs;
      if ( x <= v9 )
        v13 = ref2;
      else
        v13 = ref1;
      if ( x <= v9 )
        v14 = ref1;
      else
        v14 = ref2;
      v15 = v14;
      v16 = v13;
      v17 = orgs[v15].x;
      v18 = orgs[v16].x;
      v19 = curs[v15].x;
      v20 = curs[v16].x;
      if ( x <= v9 )
        v21 = v9;
      else
        v21 = x;
      if ( x > v9 )
        x = v9;
      v36 = x;
      v22 = v19 - v17;
      v23 = v20 - v18;
      v35 = v21 - x;
      if ( v21 == x || (v34 = v20 - v19, v20 == v19) )
      {
        do
        {
          v31 = p1;
          v32 = p1;
          v33 = orgs[v32].x;
          if ( v33 > v17 )
          {
            if ( v33 >= v18 )
              v30 = v33 + v23;
            else
              v30 = v19;
          }
          else
          {
            v30 = v33 + v22;
          }
          ++p1;
          curs[v32].x = v30;
        }
        while ( v31 + 1 <= p2 );
      }
      else
      {
        v24 = 0;
        v37 = 0;
        while ( 1 )
        {
          v25 = p1;
          v26 = p1;
          v27 = orgs[v26].x;
          if ( v27 <= v17 )
          {
            v29 = v27 + v22;
          }
          else if ( v27 >= v18 )
          {
            v29 = v27 + v23;
          }
          else
          {
            if ( !v37 )
            {
              v24 = __FT_DivFix(v34, v35);
              v37 = 1;
            }
            v28 = __FT_MulFix(worker->orus[v26].x - v36, v24);
            curs = worker->curs;
            v29 = v28 + v19;
          }
          p1 = v25 + 1;
          curs[v26].x = v29;
          if ( v25 + 1 > p2 )
            break;
          orgs = worker->orgs;
        }
      }
    }
  }
}
