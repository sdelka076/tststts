//
// Group: FT_Library_Version
// Total functions: 1
//

//----- (0000000000A87C18) ----------------------------------------------------
void __fastcall _FT_Library_Version(FT_Library library, FT_Int *amajor, FT_Int *aminor, FT_Int *apatch)
{
  FT_Int version_minor; // w9
  FT_Int version_major; // w10
  FT_Int version_patch; // w8

  if ( library )
  {
    version_major = library->version_major;
    version_minor = library->version_minor;
    version_patch = library->version_patch;
    if ( !amajor )
      goto LABEL_4;
    goto LABEL_3;
  }
  version_major = 0;
  version_minor = 0;
  version_patch = 0;
  if ( amajor )
LABEL_3:
    *amajor = version_major;
LABEL_4:
  if ( aminor )
    *aminor = version_minor;
  if ( apatch )
    *apatch = version_patch;
}
