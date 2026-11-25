
void __thiscall
CEffect_LinkFlag800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_4,param_4[1],0x1df);
  if (iVar1 != 0) {
    CEffect_InsertInList(iVar1 + 0xb4);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    *(undefined4 *)(param_1 + 0x18) = param_2;
    *(undefined4 *)(param_1 + 8) = *param_4;
    *(undefined4 *)(param_1 + 0xc) = param_4[1];
    *(undefined4 *)(param_1 + 0x1c) = param_3;
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | param_5 | 0x800;
  }
  return;
}

