
void __fastcall Unit_C_FdxAnimIfRemote(int *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)param_1[2];
  lVar2 = TheActivePlayerGetter();
  if (lVar2 != lVar1) {
    (**(code **)(*param_1 + 0x88))(5,0);
  }
  return;
}

