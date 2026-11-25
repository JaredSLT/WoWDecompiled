
void __fastcall GameObject_Strategy_IdleCallV34(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_20 [20];
  int local_c;
  
  iVar1 = Object_TestIdleFlag10();
  if ((iVar1 != 0) && ((*(int *)(param_1[1] + 0xdc) != 0 || (*(int *)(param_1[1] + 0xd8) != 0)))) {
    iVar1 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar1 != 0) {
      iVar1 = Flag44_ReturnNonzero();
      if (iVar1 == 0) {
        iVar1 = thunk_ServerLink_TruncTickOrTsc();
        M2Model_CopyBoneClock(0xffffffff,local_20);
        iVar2 = LoadDwordAt4c();
        if ((iVar2 != 0) || (-1 < iVar1 - local_c)) {
          (**(code **)(*param_1 + 0x34))();
        }
      }
    }
  }
  return;
}

