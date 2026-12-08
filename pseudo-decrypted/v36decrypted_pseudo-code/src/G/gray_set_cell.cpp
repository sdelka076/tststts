//
// Group: gray_set_cell
// Total functions: 1
//

//----- (0000000000AAFF68) ----------------------------------------------------
void __fastcall _gray_set_cell(gray_PWorker worker, TCoord ex, TCoord ey)
{
  TCoord min_ex; // w8
  TCoord v4; // w8
  PCell *p_next; // x10
  PCell v6; // x11
  TCoord v7; // w9
  TCoord x; // w12
  PCell v9; // x10
  FT_PtrDist num_cells; // x11
  PCell cells; // x12
  TCell_ *v12; // x11
  TCoord max_ey; // w9
  int v14; // w8

  min_ex = worker->min_ex;
  if ( min_ex <= ex )
    v4 = ex;
  else
    v4 = min_ex - 1;
  if ( !worker->invalid )
  {
    p_next = &worker->ycells[worker->ey - worker->min_ey];
    v6 = *p_next;
    v7 = worker->ex;
    if ( *p_next && (x = v6->x, v6->x <= v7) )
    {
      while ( 1 )
      {
        v9 = v6;
        if ( x == v7 )
          break;
        v6 = v6->next;
        if ( v6 )
        {
          x = v6->x;
          if ( v6->x <= v7 )
            continue;
        }
        p_next = &v9->next;
        goto LABEL_11;
      }
      *&v6->cover = vadd_s32(*&v6->cover, vrev64_s32(*&worker->area));
    }
    else
    {
LABEL_11:
      num_cells = worker->num_cells;
      if ( num_cells >= worker->max_cells )
        __longjmp(worker, 1);
      cells = worker->cells;
      worker->num_cells = num_cells + 1;
      v12 = &cells[num_cells];
      v12->x = v7;
      *&v12->cover = vrev64_s32(*&worker->area);
      v12->next = *p_next;
      *p_next = v12;
    }
  }
  max_ey = worker->max_ey;
  *&worker->area = 0;
  worker->ex = v4;
  worker->ey = ey;
  v14 = max_ey <= ey || worker->min_ey > ey || v4 >= worker->max_ex;
  worker->invalid = v14;
}
