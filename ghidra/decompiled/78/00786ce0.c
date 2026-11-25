
void __thiscall CSimpleFrame_PropagateMask2000_2(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x318) != 0) {
    CSimpleFrame_PropagateMask2000(0,0);
  }
  *(int *)(param_1 + 0x318) = param_2;
  if (param_2 != 0) {
    CSimpleFrame_PropagateMask2000(1,1);
  }
  CLayoutFrame_RepointWhen318();
  *(undefined4 *)(param_1 + 0x314) = 1;
  return;
}

