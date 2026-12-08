//
// Group: FT_Reference_Library
// Total functions: 1
//

//----- (0000000000A87B4C) ----------------------------------------------------
FT_Error __fastcall _FT_Reference_Library(FT_Library library)
{
  if ( !library )
    return 33;
  ++library->refcount;
  return 0;
}
