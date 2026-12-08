//
// Group: ResourceDataTexture
// Total functions: 1
//

//----- (00000000004153F0) ----------------------------------------------------
// Alternative name is '_ZN19ResourceDataTextureD1Ev'
void __fastcall ResourceDataTexture::~ResourceDataTexture(_QWORD *a1)
{
  void *v1; // x20

  v1 = a1[1];
  *a1 = &off_D767A8;
  if ( v1 )
  {
    GLImage::~GLImage(v1);
    ___ZdlPv(v1);
  }
  a1[1] = 0;
}
// D767A8: using guessed type __int64 (__fastcall *off_D767A8)();
