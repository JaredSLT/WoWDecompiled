
undefined4 InputControl_IsFreeMover(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = TheTypedLookup(DAT_00c4da98,DAT_00c4da9c,0x489);
  if ((((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 0x110), 0 < *(int *)(iVar3 + 0x40))) &&
      ((iVar1 = *(int *)(*(int *)(iVar2 + 0x118) + 0xa4), iVar1 == 0 ||
       ((*(byte *)(iVar1 + 0x18) & 4) != 0)))) &&
     (((*(uint *)(iVar3 + 0xa0) & 0x40000) == 0 && (*(char *)(iVar3 + 0x210) == '\0')))) {
    iVar3 = WorldFrame_GetCamera();
    if ((*(int *)(iVar3 + 0x88) == **(int **)(iVar2 + 8)) &&
       (*(int *)(iVar3 + 0x8c) == (*(int **)(iVar2 + 8))[1])) {
      return 1;
    }
  }
  return 0;
}

