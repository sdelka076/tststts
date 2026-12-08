//
// Group: stbi_load
// Total functions: 1
//

//----- (00000000008646C8) ----------------------------------------------------
char *__fastcall _stbi_load(char *a1, int *a2, _DWORD *a3, _DWORD *a4, unsigned int a5)
{
  __int64 MemoryHandle; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  char *main; // x24
  _BYTE v15[4]; // [xsp+4h] [xbp-11Ch] BYREF
  __int64 v16; // [xsp+8h] [xbp-118h] BYREF
  _BYTE v17[16]; // [xsp+10h] [xbp-110h] BYREF
  __int64 v18; // [xsp+20h] [xbp-100h]
  int v19; // [xsp+40h] [xbp-E0h]
  __int64 v20; // [xsp+C8h] [xbp-58h]
  __int64 v21; // [xsp+D0h] [xbp-50h]
  __int64 v22; // [xsp+D8h] [xbp-48h]

  scFile::scFile(&v16, a1, 0);
  if ( (scFile::isOpen(&v16) & 1) == 0 )
    goto LABEL_7;
  v15[0] = 0;
  if ( !scFile::size(&v16) )
  {
    scFile::close(&v16);
    goto LABEL_7;
  }
  MemoryHandle = scFile::getMemoryHandle(&v16);
  v15[0] = 0;
  v11 = *(MemoryHandle + 24);
  v12 = *(MemoryHandle + 40);
  v18 = 0;
  v19 = 0;
  v20 = v11;
  v21 = v11 + v12;
  v22 = v11;
  main = stbi_load_main(v17, a2, a3, a4, a5, v15);
  scFile::close(&v16);
  if ( !main )
  {
    if ( v15[0] )
    {
      main = loadProgressiveJPEG(a1, a2, a3, a4, a5);
      goto LABEL_8;
    }
LABEL_7:
    main = 0;
  }
LABEL_8:
  scFile::~scFile(&v16);
  return main;
}
