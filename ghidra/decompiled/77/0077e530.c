
void __fastcall VcallList78_ReplayField38On7c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  VcallList78ThenMaskField38Low5();
  (**(code **)**(undefined4 **)(param_1 + 0x7c))(param_1,uVar1);
  return;
}

