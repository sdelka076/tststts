//
// Group: cff_size_done
// Total functions: 1
//

//----- (0000000000A9111C) ----------------------------------------------------
void __fastcall _cff_size_done(FT_Size cffsize)
{
  FT_Size_Internal internal; // x20
  void *data; // x21
  __int64 (**v3)(void); // x19
  FT_Module Module; // x0
  __int64 v5; // x0
  __int64 v6; // x19
  int v7; // w21
  __int64 *v8; // x20
  __int64 v9; // t1

  internal = cffsize->internal;
  if ( internal )
  {
    data = cffsize->face[4].generic.data;
    v3 = *(data + 618);
    Module = __FT_Get_Module(cffsize->face->driver->root.library, "pshinter");
    if ( v3 )
    {
      if ( Module )
      {
        if ( *v3 )
        {
          v5 = (*v3)();
          if ( v5 )
          {
            v6 = v5;
            (*(v5 + 16))(*internal);
            v7 = *(data + 714);
            if ( v7 )
            {
              v8 = (internal + 8 * (v7 - 1) + 8);
              do
              {
                v9 = *v8--;
                (*(v6 + 16))(v9);
                --v7;
              }
              while ( v7 );
            }
          }
        }
      }
    }
  }
}
