
void __thiscall LCDStreamingText_RepositionBASEChildren(int param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x3c);
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  for (; ((uVar5 & 1) == 0 && (uVar5 != 0)); uVar5 = *(uint *)(uVar5 + 4)) {
    piVar3 = *(int **)(uVar5 + 8);
    piVar1 = (int *)(**(code **)(*piVar3 + 0x44))();
    (**(code **)(*piVar3 + 0x3c))(*piVar1 + param_2,piVar1[1]);
  }
  puVar2 = (uint *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x44))();
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x90))();
  uVar5 = (int)*puVar2 >> 0x1f;
  if (*piVar3 <= (int)((*puVar2 ^ uVar5) - uVar5)) {
    uVar5 = *(uint *)(param_1 + 0x3c);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    if (*(undefined4 **)(uVar5 + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(uVar5 + 8))(1);
    }
    LCD_BASE_UnlinkMatchedNode();
    SMem3_FreeLockedAlways1(uVar5,s___AUBASE___008744a0,0xfffffffe,0);
    iVar4 = LCD_BASE_AllocNode(2,0,0);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1 + 0x5c);
    LCDStreamingText_StackChildX();
    uVar5 = *(uint *)(param_1 + 0x3c);
    if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
      uVar5 = 0;
    }
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(uVar5 + 8);
  }
  return;
}

