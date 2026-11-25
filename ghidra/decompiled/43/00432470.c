
void __thiscall DlgCtrl_ButtonNotifyUnlessDeterminate(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 2) {
    iVar1 = DlgCtrl_ButtonIsDeterminate();
    if (iVar1 == 0) {
      (**(code **)(*param_1 + 0x50))(0);
    }
  }
  NotifySlot18_InvokeOr0(param_2,param_3,param_4);
  return;
}

