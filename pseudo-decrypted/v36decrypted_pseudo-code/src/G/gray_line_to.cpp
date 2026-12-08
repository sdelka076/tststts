//
// Group: gray_line_to
// Total functions: 1
//

//----- (0000000000AAFA74) ----------------------------------------------------
int __fastcall _gray_line_to(const FT_Vector *to, gray_PWorker worker)
{
  _gray_render_line(worker, 4 * to->x, 4 * to->y);
  return 0;
}
