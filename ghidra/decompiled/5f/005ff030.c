
void __thiscall Unit_C_PassTickTo19320_If9e8Bit4000(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  Movement_DropSplineZeroSpeed84_2(uVar1,param_2,param_3);
  if ((*(uint *)(param_1 + 0x9e8) & 0x4000) != 0) {
    Unit_C_PlayAnim28IfAliveFlag4000();
  }
  return;
}

