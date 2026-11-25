
void __fastcall ChunkLiquid_AllocOrUnlinkFourSlots(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_c;
  uint local_8;
  
  puVar3 = *(undefined4 **)(param_1 + 0xf2c);
  local_8 = 4;
  piVar4 = (int *)(param_1 + 0x118);
  local_c = 4;
  do {
    if ((local_8 & **(uint **)(param_1 + 0xf08)) == 0) {
      if (*piVar4 != 0) {
        LiquidSlot_Unlink28AndRelease();
      }
      *piVar4 = 0;
    }
    else {
      if (*piVar4 == 0) {
        iVar2 = Alloc_ZeroThrough408_RelinkHead();
        *piVar4 = iVar2;
      }
      iVar2 = *piVar4;
      *(int *)(iVar2 + 0x1c) = param_1;
      *(undefined4 *)(iVar2 + 4) = *puVar3;
      uVar1 = puVar3[1];
      *(undefined4 **)(iVar2 + 0xc) = puVar3 + 2;
      *(undefined4 **)(iVar2 + 0x10) = puVar3 + 0xa4;
      *(undefined4 *)(iVar2 + 8) = uVar1;
      uVar1 = puVar3[0xb4];
      *(undefined4 **)(iVar2 + 0x18) = puVar3 + 0xb5;
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      puVar3 = puVar3 + 0xc9;
      FillNineByNineHeights_FromChild74();
    }
    local_8 = local_8 << 1;
    piVar4 = piVar4 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  return;
}

