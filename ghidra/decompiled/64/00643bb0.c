
void TIMESTAMPSTRUCT_FreeGameTimeCbs(int param_1)

{
  uint uVar1;
  
  while ((uVar1 = *(uint *)(param_1 + 0x20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    GAMETIMECBSTRUCT_UnlinkMaybeDelete(0);
    SMem3_FreeLockedAlways1(uVar1,s___AUGAMETIMECBSTRUCT___00865940,0xfffffffe,0);
  }
  while ((uVar1 = *(uint *)(param_1 + 0x20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    TIMESTAMPSTRUCT_NodeOrInlineSentinel(uVar1);
    TIMESTAMPSTRUCT_UnlinkCbNode();
  }
  TIMESTAMPSTRUCT_UnlinkCbNode();
  TIMESTAMPSTRUCT_UnlinkTwoLinks();
  SMem3_FreeLockedAlways1(param_1,s___AUTIMESTAMPSTRUCT___00865960,0xfffffffe,0);
  return;
}

