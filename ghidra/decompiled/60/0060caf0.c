
void __thiscall
Unit_C_ArmKitAnimDelay(int param_1,undefined1 param_2,uint param_3,int param_4,int param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  if (param_3 < 0xb) {
    *(undefined1 *)(param_1 + 0xd08) = param_2;
    *(uint *)(param_1 + 0xd0c) = param_3;
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_1 + 0xd10) = uVar1;
    *(int *)(param_1 + 0xd14) = param_4 + param_5;
    *(undefined4 *)(param_1 + 0xd18) = param_6;
    Unit_C_StoreMoveFloatFcAndTick((float)*(byte *)(param_1 + 0xd08),param_4);
  }
  return;
}

