//
// Group: ZN8safe_jni6SetCtxEP8_jobject
// Total functions: 1
//

//----- (0000000000A7A378) ----------------------------------------------------
void __fastcall __ZN8safe_jni6SetCtxEP8_jobject(jobject ctx)
{
  if ( !safe_jni::Java_ctx )
    safe_jni::Java_ctx = ctx;
}
