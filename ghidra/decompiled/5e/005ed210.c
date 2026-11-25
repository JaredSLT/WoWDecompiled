
undefined4 __thiscall Minimap_TrackCreature(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_2 + 0x110);
  if (((*(byte *)(iVar2 + 0x213) & 2) != 0) &&
     ((*(byte *)(*(int *)(param_1 + 0xe68) + 0x1028) & 2) != 0)) {
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if ((*(uint *)(iVar2 + 0x224) >> 1 & 1) != 0) {
    return CONCAT31((uint3)(*(uint *)(iVar2 + 0x224) >> 9),1);
  }
  iVar2 = Unit_C_CreatureType();
  if (iVar2 != 0) {
    lVar1 = **(longlong **)(param_1 + 8);
    lVar4 = TheActivePlayerGetter();
    if (lVar4 == lVar1) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0xe68) + 0xe50);
    }
    else {
      uVar3 = 0;
    }
    return CONCAT31((int3)(uVar3 >> 8),(uVar3 & 1 << ((char)iVar2 - 1U & 0x1f)) != 0);
  }
  return 0;
}

