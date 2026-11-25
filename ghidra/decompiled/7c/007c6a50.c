
void __thiscall
SubA4_StoreFlag18_Bit200_TaxiArc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,uint param_6,undefined4 param_7)

{
  int iVar1;
  
  *(uint *)(*(int *)(param_1 + 0xa4) + 0x18) = param_6;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x1c) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x20) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x24) = param_5;
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((*(uint *)(iVar1 + 0x18) & 0x200) == 0) {
    *(undefined4 *)(iVar1 + 0x54) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x54) = 1;
  }
  TaxiArcLength(param_3,param_4);
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x28) = param_7;
  MoveBasis_Copy10OrientByFlags_11(param_6 & 0x100);
  Movement_SetForwardOrBackFlag(1);
  return;
}

