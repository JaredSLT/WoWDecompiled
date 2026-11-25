
undefined4 __thiscall BASE_DeleteNodeByMatch(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x3c);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
    if (*(int *)(uVar1 + 8) == param_2) {
      if (*(undefined4 **)(uVar1 + 8) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(uVar1 + 8))(1);
      }
      LCD_BASE_UnlinkMatchedNode();
      SMem3_FreeLockedAlways1(uVar1,s___AUBASE___008744a0,0xfffffffe,0);
      return 1;
    }
  }
  return 0;
}

