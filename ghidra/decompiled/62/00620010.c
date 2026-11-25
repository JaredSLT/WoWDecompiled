
void __thiscall
CEffect_LinkAt70(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_7,param_7[1],500);
  if (iVar1 != 0) {
    CEffect_InsertInList(iVar1 + 0xb4);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    *(undefined4 *)(param_1 + 0x58) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_6;
    *(undefined4 *)(param_1 + 0x18) = param_5;
    *(undefined4 *)(param_1 + 8) = *param_7;
    *(undefined4 *)(param_1 + 0xc) = param_7[1];
    *(undefined4 *)(param_1 + 0x70) = param_3;
    *(undefined4 *)(param_1 + 0x74) = param_4;
  }
  return;
}

