//
// Group: cid_get_ros
// Total functions: 1
//

//----- (0000000000AC6244) ----------------------------------------------------
FT_Error __fastcall _cid_get_ros(CID_Face face, const char **registry, const char **ordering, FT_Int *supplement)
{
  if ( registry )
    *registry = face->cid.registry;
  if ( ordering )
    *ordering = face->cid.ordering;
  if ( supplement )
    *supplement = face->cid.supplement;
  return 0;
}
