//
// Group: Ins_DELTAP
// Total functions: 1
//

//----- (0000000000AB6C94) ----------------------------------------------------
void __fastcall _Ins_DELTAP(TT_ExecContext exc, FT_Long *args)
{
  __int64 v4; // x0
  unsigned __int64 v5; // x22
  __int64 v6; // x20
  __int64 v7; // x23
  FT_Long v8; // x10
  FT_Long *stack; // x8
  FT_Long v10; // x9
  FT_Long v11; // x2
  int opcode; // w10
  __int64 v13; // x9

  v4 = (exc->func_cur_ppem)();
  v5 = *args;
  if ( *args )
  {
    v6 = v4;
    v7 = 1;
    while ( 1 )
    {
      v8 = exc->args;
      if ( v8 <= 1 )
        break;
      stack = exc->stack;
      v10 = v8 - 2;
      exc->args = v8 - 2;
      v11 = stack[v8 - 1];
      if ( exc->zp0.n_points <= v11 )
      {
        if ( exc->pedantic_hinting )
          exc->error = 134;
      }
      else
      {
        opcode = exc->opcode;
        v13 = stack[v10] >> 4;
        if ( opcode == 114 )
        {
          v13 |= 0x20uLL;
        }
        else if ( opcode == 113 )
        {
          v13 |= 0x10uLL;
        }
        if ( v6 == v13 + exc->GS.delta_base
          && (LODWORD(exc->face->root.driver[2].root.library) != 40
           || !exc->backwards_compatibility
           || (!exc->iupx_called || !exc->iupy_called)
           && (exc->is_composite && exc->GS.freeVector.y || (exc->zp0.tags[v11] & 0x10) != 0)) )
        {
          (exc->func_move)(exc, &exc->zp0);
        }
      }
      if ( ++v7 > v5 )
        goto Fail;
    }
    if ( exc->pedantic_hinting )
      exc->error = 129;
    exc->args = 0;
  }
Fail:
  exc->new_top = exc->args;
}
