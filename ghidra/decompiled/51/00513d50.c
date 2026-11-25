
undefined4 InputControl_ToggleWalk(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = Player_C_CheckActionMode();
  if (((((iVar2 != 0) && (iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0xa6), iVar2 != 0)) &&
       (0 < *(int *)(*(int *)(iVar2 + 0x110) + 0x40))) &&
      ((iVar1 = *(int *)(*(int *)(iVar2 + 0x118) + 0xa4), iVar1 == 0 ||
       ((*(byte *)(iVar1 + 0x18) & 4) != 0)))) &&
     ((0 < *(int *)(*(int *)(iVar2 + 0x110) + 0x40) &&
      (((*(uint *)(*(int *)(iVar2 + 0x118) + 0x40) & 0x1200) == 0 &&
       (*(char *)(*(int *)(iVar2 + 0x110) + 0x210) != '\a')))))) {
    Movement_QueueWalkOrRun(DAT_00cf0bc8);
  }
  return 0;
}

