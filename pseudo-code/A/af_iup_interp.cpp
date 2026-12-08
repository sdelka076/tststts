//
// Group: af_iup_interp
// Total functions: 1
//

//----- (0000000000AE4F08) ----------------------------------------------------
void __fastcall _af_iup_interp(AF_Point p1, AF_Point p2, AF_Point ref1, AF_Point ref2)
{
  FT_Pos v; // x8
  FT_Pos v5; // x9
  AF_Point v7; // x20
  bool v8; // cc
  AF_Point v9; // x8
  AF_Point v10; // x9
  FT_Pos u; // x22
  FT_Pos v12; // x23
  FT_Pos v13; // x8
  FT_Pos v14; // x24
  FT_Pos *p_u; // t2
  FT_Pos v16; // x25
  FT_Pos v17; // x26
  FT_Long v18; // x21
  FT_Pos v19; // x8
  FT_Pos v20; // x8
  FT_Pos v21; // x8
  FT_Pos v22; // x8

  if ( p1 <= p2 )
  {
    v = ref1->v;
    v5 = ref2->v;
    v7 = p1;
    v8 = v <= v5;
    if ( v <= v5 )
      v9 = ref2;
    else
      v9 = ref1;
    if ( v8 )
      v10 = ref1;
    else
      v10 = ref2;
    u = v10->u;
    v12 = v10->v;
    p_u = &v9->u;
    v13 = v9->u;
    v14 = p_u[1];
    v16 = u - v12;
    v17 = v13 - v14;
    if ( v14 == v12 || v13 == u )
    {
      do
      {
        v20 = v7->v;
        if ( v20 > v12 )
        {
          if ( v20 >= v14 )
            v19 = v20 + v17;
          else
            v19 = u;
        }
        else
        {
          v19 = v20 + v16;
        }
        v7->u = v19;
        ++v7;
      }
      while ( v7 <= p2 );
    }
    else
    {
      v18 = __FT_DivFix(v13 - u, v14 - v12);
      do
      {
        v22 = v7->v;
        if ( v22 <= v12 )
        {
          v21 = v22 + v16;
        }
        else if ( v22 >= v14 )
        {
          v21 = v22 + v17;
        }
        else
        {
          v21 = __FT_MulFix(v22 - v12, v18) + u;
        }
        v7->u = v21;
        ++v7;
      }
      while ( v7 <= p2 );
    }
  }
}
