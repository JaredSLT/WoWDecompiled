
void __fastcall LCD_Shutdown(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 local_8;
  
  local_8 = param_1;
  if ((((uint)DAT_00cf0634 & 1) != 0) || (puVar5 = DAT_00cf0634, DAT_00cf0634 == (undefined4 *)0x0))
  {
    puVar5 = (undefined4 *)0x0;
  }
  while ((((uint)puVar5 & 1) == 0 && (puVar5 != (undefined4 *)0x0))) {
    puVar2 = *(undefined4 **)(DAT_00cf062c + 4 + (int)puVar5);
    iVar3 = LCD_BitmapTree_RemoveBalance(*puVar5,&DAT_00cf0638,&local_8,0);
    if ((iVar3 != 0) && (piVar1 = (int *)(DAT_00cf062c + iVar3), *piVar1 != 0)) {
      piVar4 = (int *)LCD_BitmapList_ResolveLink(0xffffffff);
      *piVar4 = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    LCD_FreeStringBuf();
    ObjectAlloc_ReleaseFullChunkLocked();
    puVar5 = puVar2;
  }
  DAT_00cf0638 = 0;
  if (DAT_00cf070c != 0) {
    SMem3_FreeLockedAlways1(DAT_00cf070c,s_delete_0082e1f8,0xffffffff,0);
  }
  iVar3 = DAT_00cf06e4;
  DAT_00cf070c = 0;
  if (DAT_00cf06e4 != 0) {
    LCD_MANAGER_Destroy();
    SMem3_FreeLockedAlways1(iVar3,s_delete_0082e1f8,0xffffffff,0);
    DAT_00cf06e4 = 0;
  }
  return;
}

