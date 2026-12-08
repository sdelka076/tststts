//
// Group: FT_Outline_New
// Total functions: 2
//

//----- (0000000000180290) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Outline_New(
        FT_Library library,
        FT_UInt numPoints,
        FT_Int numContours,
        FT_Outline_0 *anoutline)
{
  return _FT_Outline_New(library, numPoints, numContours, anoutline);
}

//----- (0000000000A88588) ----------------------------------------------------
FT_Error __fastcall _FT_Outline_New(FT_Library library, FT_UInt numPoints, FT_Int numContours, FT_Outline_0 *anoutline)
{
  if ( library )
    return __FT_Outline_New_Internal(library->memory, numPoints, numContours, anoutline);
  else
    return 33;
}
