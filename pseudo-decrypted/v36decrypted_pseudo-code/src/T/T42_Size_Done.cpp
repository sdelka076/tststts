//
// Group: T42_Size_Done
// Total functions: 1
//

//----- (0000000000AC3890) ----------------------------------------------------
void __fastcall _T42_Size_Done(FT_Size t42size)
{
  if ( __FT_List_Find(&t42size->face[3].available_sizes[6].size, t42size[1].face) )
  {
    __FT_Done_Size(t42size[1].face);
    t42size[1].face = 0;
  }
}
