//
// Group: gray_convert_glyph_inner
// Total functions: 1
//

//----- (0000000000AAF8F8) ----------------------------------------------------
int __fastcall _gray_convert_glyph_inner(gray_PWorker worker)
{
  PCell *p_next; // x9
  PCell v3; // x10
  TCoord ex; // w8
  TCoord x; // w11
  PCell v6; // x9
  FT_PtrDist num_cells; // x10
  PCell cells; // x11
  TCell_ *v9; // x10
  FT_Error v11; // [xsp+4h] [xbp-1Ch]

  _ReadStatusReg(TPIDR_EL0);
  if ( __setjmp(worker) )
    return 64;
  v11 = __FT_Outline_Decompose(&worker->outline, &func_interface, worker);
  if ( !worker->invalid )
  {
    p_next = &worker->ycells[worker->ey - worker->min_ey];
    v3 = *p_next;
    ex = worker->ex;
    if ( *p_next && (x = v3->x, v3->x <= ex) )
    {
      while ( 1 )
      {
        v6 = v3;
        if ( x == ex )
          break;
        v3 = v3->next;
        if ( v3 )
        {
          x = v3->x;
          if ( v3->x <= ex )
            continue;
        }
        p_next = &v6->next;
        goto LABEL_10;
      }
      *&v3->cover = vadd_s32(*&v3->cover, vrev64_s32(*&worker->area));
    }
    else
    {
LABEL_10:
      num_cells = worker->num_cells;
      if ( num_cells >= worker->max_cells )
        __longjmp(worker, 1);
      cells = worker->cells;
      worker->num_cells = num_cells + 1;
      v9 = &cells[num_cells];
      v9->x = ex;
      *&v9->cover = vrev64_s32(*&worker->area);
      v9->next = *p_next;
      *p_next = v9;
    }
  }
  return v11;
}
