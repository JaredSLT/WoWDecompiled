
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SpellVisual_SpawnShard_2(void)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  float local_8;
  
  iVar4 = thunk_ServerLink_TruncTickOrTsc();
  if ((((uint)DAT_00cee954 & 1) != 0) || (piVar1 = DAT_00cee954, DAT_00cee954 == (int *)0x0)) {
    piVar1 = (int *)0x0;
  }
  while ((piVar6 = piVar1, ((uint)piVar6 & 1) == 0 && (piVar6 != (int *)0x0))) {
    piVar1 = (int *)piVar6[1];
    cVar3 = SpellVisuals_UpdateLightningBolts(iVar4);
    if (cVar3 == '\0') {
      if (*piVar6 != 0) {
        piVar5 = (int *)Return_LinkAt_param1_4_Or_Mask_fffffffe(0xffffffff);
        *piVar5 = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        *piVar6 = 0;
        piVar6[1] = 0;
      }
      LightningObject_DecRefDelete();
    }
  }
  local_8 = 0.0;
  if (DAT_00870e20 != -1) {
    local_8 = (float)(iVar4 - DAT_00870e20) * _DAT_00801360;
  }
  DAT_00870e20 = iVar4;
  M2PtrList_Call_af9b0_IfSlotBit0Clear(local_8);
  RampFrac_CopyDword_Store_ce9ba4(iVar4);
  if (((DAT_00cee974 & 1) != 0) || (uVar2 = DAT_00cee974, DAT_00cee974 == 0)) {
    uVar2 = 0;
  }
  while ((uVar7 = uVar2, (uVar7 & 1) == 0 && (uVar7 != 0))) {
    uVar2 = *(uint *)(uVar7 + 4);
    cVar3 = SpellVisual_SpawnShard();
    if (cVar3 == '\0') {
      SpellVisual_FreeChainLightAndUnlink();
      Freelist_PushNodeDecLive(uVar7,0,0);
    }
  }
  return;
}

