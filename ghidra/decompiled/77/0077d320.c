
void __thiscall CSimpleEditBox_SetVisibleSpan(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(byte *)(param_1 + 0x318) & 2) == 0) {
    iVar2 = CSimpleFontString_DrawSnapScaledXYIfE0(*(undefined4 *)(param_1 + 0x32c),param_2,param_3);
    iVar2 = CSimpleEditBox_SumRunSpan(param_2,-iVar2,0);
    *(int *)(param_1 + 0x348) = param_2 - iVar2;
    if (param_2 - iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x348) = 0;
    }
    uVar3 = CSimpleFontString_DrawAtScaledXIfE0(*(int *)(param_1 + 0x348) + *(int *)(param_1 + 0x32c),0,param_4);
    uVar1 = *(undefined4 *)(param_1 + 0x348);
    *(undefined4 *)(param_1 + 0x34c) = uVar3;
    uVar3 = CSimpleEditBox_SumRunSpan(uVar1,uVar3,0);
    *(undefined4 *)(param_1 + 0x34c) = uVar3;
    **(undefined4 **)(param_1 + 0x380) = uVar1;
    *(int *)(*(int *)(param_1 + 0x380) + 4) = *(int *)(param_1 + 0x34c) + *(int *)(param_1 + 0x348);
  }
  return;
}

