//
// Group: stdvectorSceneCameraInstance
// Total functions: 1
//

//----- (00000000009D4438) ----------------------------------------------------
void __fastcall std::vector<Scene::CameraInstance>::reserve(__int64 a1, unsigned __int64 a2)
{
  void *v2; // x19
  __int64 v3; // x23
  signed __int64 v5; // x21
  char *v6; // x0
  char *v7; // x22
  char *v8; // x24
  char *v9; // x23

  v2 = *a1;
  if ( 0x2E8BA2E8BA2E8BA3LL * ((*(a1 + 16) - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0x2E8BA2E8BA2E8BBLL )
      __abort();
    v3 = 88 * a2;
    v5 = *(a1 + 8) - v2;
    v6 = ___Znwm(88 * a2);
    v7 = v6;
    v8 = &v6[v5];
    v9 = &v6[v3];
    if ( v5 >= 1 )
      __memcpy(v6, v2, v5);
    *a1 = v7;
    *(a1 + 8) = v8;
    *(a1 + 16) = v9;
    if ( v2 )
      ___ZdlPv(v2);
  }
}
