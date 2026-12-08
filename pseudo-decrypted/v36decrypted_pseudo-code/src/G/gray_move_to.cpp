//
// Group: gray_move_to
// Total functions: 1
//

//----- (0000000000AAFA2C) ----------------------------------------------------
int __fastcall _gray_move_to(const FT_Vector *to, gray_PWorker worker)
{
  unsigned __int64 y; // x9
  TPos v4; // x20
  TPos v5; // x21

  y = to->y;
  v4 = 4 * to->x;
  v5 = 4 * y;
  _gray_set_cell(worker, to->x >> 6, y >> 6);
  worker->x = v4;
  worker->y = v5;
  return 0;
}
