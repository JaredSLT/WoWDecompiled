
int __thiscall FrameScript_OnEventSlot(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = SStr_CmpNI(param_2,s_OnEvent_00872a20,0x7fffffff);
  if (iVar1 == 0) {
    return param_1 + 0xc;
  }
  return 0;
}

