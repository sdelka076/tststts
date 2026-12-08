//
// Group: t1_builder_add_point
// Total functions: 1
//

//----- (0000000000AD3AB4) ----------------------------------------------------
void __fastcall _t1_builder_add_point(T1_Builder builder, FT_Pos x, FT_Pos y, FT_Byte flag)
{
  FT_Outline *current; // x21
  __int64 n_points; // x22
  char *tags; // x24
  FT_Vector *v9; // x23
  char v10; // w8

  current = builder->current;
  if ( builder->load_points )
  {
    n_points = current->n_points;
    tags = current->tags;
    v9 = &current->points[n_points];
    v9->x = __FT_RoundFix(x) >> 16;
    v9->y = __FT_RoundFix(y) >> 16;
    if ( flag )
      v10 = 1;
    else
      v10 = 2;
    tags[n_points] = v10;
  }
  ++current->n_points;
}
