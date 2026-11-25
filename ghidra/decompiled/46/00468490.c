
void ObjUsage_FreeMirrorHandlers(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int local_10;
  uint *local_c;
  uint local_8;
  
  local_c = &DAT_00b23318;
  local_10 = 8;
  do {
    local_8 = 0;
    puVar4 = local_c;
    do {
      while ((uVar2 = *puVar4, (uVar2 & 1) == 0 && (uVar2 != 0))) {
        piVar1 = (int *)(uVar2 + 8);
        if (*(int *)(uVar2 + 8) != 0) {
          piVar3 = (int *)CMirrorHandler_LinkOffset(0xffffffff);
          *piVar3 = *piVar1;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar2 + 0xc);
          *piVar1 = 0;
          *(undefined4 *)(uVar2 + 0xc) = 0;
        }
        ObjUsage_UnlinkMirrorNode();
        ObjUsage_UnlinkMirrorNode();
        SMem3_FreeLockedAlways1(uVar2,s___AUCMirrorHandler___00836918,0xfffffffe,0);
      }
      local_8 = local_8 + 1;
      puVar4 = puVar4 + 3;
    } while (local_8 < 0x502);
    local_c = local_c + 0xf06;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  CONSOLECOMMAND_UnlinkFreeByName();
  return;
}

