
void __thiscall CScriptRegion_UnlinkRegionNode(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  uVar1 = *(uint *)(param_1 + 0x1b8);
  if (((uVar1 & 1) == 0) && (uVar1 != 0)) goto LAB_0076a820;
  do {
    uVar1 = 0;
LAB_0076a820:
    while( true ) {
      if ((uVar1 & 1) != 0) {
        return;
      }
      if (uVar1 == 0) {
        return;
      }
      if (*(int *)(uVar1 + 8) == param_2) break;
      uVar1 = *(uint *)(uVar1 + 4);
    }
    CSimpleFrame_UnlinkRegionLink();
    CSimpleFrame_UnlinkRegionLink();
    SMem3_FreeLockedAlways1(uVar1,s___AUREGIONNODE___008787fc,0xfffffffe,0);
  } while( true );
}

