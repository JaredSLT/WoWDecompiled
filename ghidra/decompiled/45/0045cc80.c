
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SOUNDDEFINITION_FreeAll(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00b06218 != 0) {
    do {
      iVar2 = *(int *)(DAT_00b0621c + uVar3 * 4);
      if (iVar2 != 0) {
        thunk_Code_c7819400();
        Freelist_PushNodeDecLive(iVar2,0,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_00b06218);
  }
  SoundDef_FreePtrBuffer();
  _DAT_00b06214 = 0;
  DAT_00b06218 = 0;
  DAT_00b0621c = 0;
  SheatheSound_ClearHash(0);
  _DAT_00b06c0c = 0;
  UISOUNDLOOKUP_UnlinkChainAt2();
  if (DAT_00b06c14 != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar2 + 8 + DAT_00b06c18), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (*(code *)*DAT_00b06bfc)(uVar1);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
    } while (uVar3 < DAT_00b06c14);
  }
  REVERBINFO_FreeBuffer();
  DAT_00b061c0 = 0;
  DAT_00b061c4 = 0;
  DAT_00b061c8 = 0;
  CDataAllocator_FreeChunks(s___AUSOUNDDEFINITION___00836328,0xfffffffe,1);
  if (DAT_00b061d4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b061d4,s_E__build_buildWoW_WoW_Source_Sou_008362e0,0x1fc,0);
  }
  DAT_00b061d4 = 0;
  CDataAllocator_FreeChunks(s___AUSOUNDDEFINITION___00836328,0xfffffffe,1);
  return;
}

