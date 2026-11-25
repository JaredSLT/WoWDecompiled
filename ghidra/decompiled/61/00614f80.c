
void __thiscall Unit_C_StoreMoveFloatFcAndTick(int param_1,float param_2,int param_3)

{
  undefined4 uVar1;
  
  if ((param_3 == 0) || (param_2 != *(float *)(param_1 + 0xfc))) {
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    *(undefined4 *)(param_1 + 0xec) = uVar1;
    *(int *)(param_1 + 0xf0) = param_3;
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_1 + 0xf4);
    *(float *)(param_1 + 0xfc) = param_2;
    if (param_3 == 0) {
      *(float *)(param_1 + 0xf4) = param_2;
    }
  }
  return;
}

