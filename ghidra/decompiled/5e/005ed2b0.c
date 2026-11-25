
uint __fastcall Minimap_TrackResource(int param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  
  puVar2 = (undefined4 *)GameObject_C_ModelCursorCode();
  if ((char)puVar2 != '\0') {
    lVar1 = **(longlong **)(param_1 + 8);
    lVar6 = TheActivePlayerGetter();
    if (lVar6 == lVar1) {
      uVar5 = *(uint *)(*(int *)(param_1 + 0xe68) + 0xe54);
    }
    else {
      uVar5 = 0;
    }
    iVar3 = GameObject_C_LockRow();
    puVar2 = (undefined4 *)0x0;
    if (iVar3 != 0) {
      uVar4 = 0;
      puVar2 = (undefined4 *)(iVar3 + 0x24);
      do {
        if ((puVar2[-8] == 2) && ((uVar5 & 1 << ((char)*puVar2 - 1U & 0x1f)) != 0)) {
          return CONCAT31((int3)((uint)puVar2 >> 8),1);
        }
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (uVar4 < 8);
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

