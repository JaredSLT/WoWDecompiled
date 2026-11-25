
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SKILLLINEREC_ClearGlobalsAndFreeChunks(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  DAT_00ceabfc = 0;
  while (((DAT_00ceabf8 & 1) == 0 && (DAT_00ceabf8 != 0))) {
    TSExplicitList_SKILLLINEREC_NodeAtOffsetOrSentinel(DAT_00ceabf8);
    TSExplicitList_SKILLLINEREC_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00ceac04 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00ceac08), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00ceabec)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00ceac04);
  }
  _DAT_00ceab4c = 0;
  while (((DAT_00ceab48 & 1) == 0 && (DAT_00ceab48 != 0))) {
    TSExplicitList_RACECLASSINFO_NodeAtOffsetOrSentinel(DAT_00ceab48);
    TSExplicitList_RACECLASSINFO_UnlinkNode();
  }
  uVar3 = 0;
  if (DAT_00ceab54 != 0) {
    iVar2 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00ceab58), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00ceab3c)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00ceab54);
  }
  _DAT_00ceab90 = 0;
  while (((DAT_00ceab8c & 1) == 0 && (DAT_00ceab8c != 0))) {
    TSExplicitList_SKILLCOSTSINFO_NodeAtOffsetOrSentinel(DAT_00ceab8c);
    TSExplicitList_SKILLCOSTSINFO_UnlinkNode();
  }
  if (DAT_00ceab98 != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00ceab9c), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00ceab80)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00ceab98);
  }
  CDataAllocator_FreeChunks(s___AUSKILLLINEREC___0086f8f8,0xfffffffe,1);
  return;
}

