//
// Group: ZN6yoozoo20ScOnSuperSdkListenerC1Ev
// Total functions: 2
//

//----- (00000000001804B0) ----------------------------------------------------
// attributes: thunk
void __fastcall ___ZN6yoozoo20ScOnSuperSdkListenerC1Ev(yoozoo::ScOnSuperSdkListener *this)
{
  __ZN6yoozoo20ScOnSuperSdkListenerC1Ev(this);
}

//----- (0000000000A75658) ----------------------------------------------------
// Alternative name is '_ZN6yoozoo20ScOnSuperSdkListenerC2Ev'
void __fastcall __ZN6yoozoo20ScOnSuperSdkListenerC1Ev(yoozoo::ScOnSuperSdkListener *this)
{
  ___ZN6yoozoo3com8supersdk7openapi18OnSuperSDKListenerC2Ev(this);
  this->m_enqueuedCallbacks.__end_.__prev_ = &this->m_enqueuedCallbacks.__end_;
  this->m_enqueuedCallbacks.__end_.__next_ = &this->m_enqueuedCallbacks.__end_;
  this->m_enqueuedCallbacks.__size_alloc_.__value_ = 0;
  this->_vptr$JavaClass = &off_D7FD10;
  this->_vptr$Proxy = &off_D7FD48;
  this->m_pListener = 0;
  String::String(&this->mPendingNextPayOrderId.m_length);
}
// D7FD10: using guessed type __int64 (__fastcall *)(safe_jni::JavaClass *__hidden this);
// D7FD48: using guessed type __int64 (__fastcall *)();
