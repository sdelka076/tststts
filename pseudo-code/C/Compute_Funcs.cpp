//
// Group: Compute_Funcs
// Total functions: 1
//

//----- (0000000000AB6B4C) ----------------------------------------------------
void __fastcall _Compute_Funcs(TT_ExecContext exc)
{
  __int64 x; // x9
  FT_Long v2; // x8
  int v3; // w10
  __int64 y; // x8
  bool v5; // zf
  FT_F26Dot6 (*v6)(TT_ExecContext, FT_Pos, FT_Pos); // x10
  __int128 v7; // q0
  __int128 v8; // q0
  void (__fastcall *v9)(TT_ExecContext, TT_GlyphZone, FT_UShort, FT_F26Dot6); // x9

  x = exc->GS.freeVector.x;
  if ( x == 0x4000 )
  {
    v2 = exc->GS.projVector.x;
    v3 = exc->GS.projVector.x;
  }
  else
  {
    y = exc->GS.freeVector.y;
    if ( y == 0x4000 )
    {
      v2 = exc->GS.projVector.y;
      v3 = exc->GS.projVector.x;
    }
    else
    {
      v3 = exc->GS.projVector.x;
      v2 = (exc->GS.projVector.x * x + exc->GS.projVector.y * y) >> 14;
    }
  }
  v5 = v3 == 0x4000;
  v6 = _Project_y;
  exc->F_dot_P = v2;
  if ( v5 )
  {
    exc->func_project = _Project_x;
  }
  else if ( exc->GS.projVector.y == 0x4000 )
  {
    exc->func_project = _Project_y;
  }
  else
  {
    exc->func_project = _Project;
  }
  if ( exc->GS.dualVector.x == 0x4000 )
  {
    exc->func_dualproj = _Project_x;
  }
  else
  {
    if ( exc->GS.dualVector.y != 0x4000 )
      v6 = _Dual_Project;
    exc->func_dualproj = v6;
  }
  *&v7 = _Direct_Move;
  *(&v7 + 1) = _Direct_Move_Orig;
  *&exc->func_move = v7;
  if ( v2 == 0x4000 )
  {
    if ( x == 0x4000 )
    {
      *&v8 = _Direct_Move_X;
      v9 = _Direct_Move_Orig_X;
    }
    else
    {
      if ( exc->GS.freeVector.y != 0x4000 )
        goto LABEL_23;
      *&v8 = _Direct_Move_Y;
      v9 = _Direct_Move_Orig_Y;
    }
    *(&v8 + 1) = v9;
    *&exc->func_move = v8;
  }
LABEL_23:
  if ( v2 < 0 )
    v2 = -v2;
  if ( v2 <= 1023 )
    exc->F_dot_P = 0x4000;
  exc->tt_metrics.ratio = 0;
}
