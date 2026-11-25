
undefined4 __fastcall Minimap_FillPoiDirection(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  uVar1 = DAT_00ceaaac;
  if (DAT_00ceaab0 == 0) {
    uVar1 = 0;
    if (DAT_00ceaaac != 0) {
      iVar5 = 0;
      do {
        *(undefined4 *)(iVar5 + 0x40 + param_1[2]) = (&DAT_00cea650)[uVar1];
        uVar1 = uVar1 + 1;
        iVar5 = iVar5 + 0x4c;
      } while (uVar1 < DAT_00ceaaac);
    }
    return 0;
  }
  if ((param_1[1] < DAT_00ceaaac) && (*param_1 < DAT_00ceaaac)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      uVar2 = PoiDirection_SlotQuantum(DAT_00ceaaac);
    }
    uVar3 = PoiDirection_RoundUp(uVar1,uVar2);
    POIDIRECTIONDATA_SetCapacity4c(uVar3);
  }
  param_1[1] = uVar1;
  uVar1 = 0;
  DAT_00ceaab0 = 0;
  if (DAT_00ceaaac != 0) {
    local_8 = 0;
    do {
      iVar5 = param_1[2] + local_8;
      SStr_CopyCapped(iVar5,*(undefined4 *)
                          (*(int *)(DAT_00cea69c + (&DAT_00cea65c)[uVar1] * 4) + 0x28 +
                          DAT_00c0e080 * 4),0x40);
      *(undefined4 *)(iVar5 + 0x40) = (&DAT_00cea650)[uVar1];
      puVar4 = *(undefined4 **)(DAT_00cea69c + (&DAT_00cea65c)[uVar1] * 4);
      if ((puVar4 == &DAT_00cea7d4) || (puVar4 == (undefined4 *)&DAT_00cea848)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 0;
      }
      *(undefined4 *)(iVar5 + 0x44) = uVar3;
      *(undefined4 *)(iVar5 + 0x48) = 0xfffffffe;
      iVar6 = 0;
      puVar4 = &DAT_00cea760;
      do {
        if (*(undefined4 **)(DAT_00cea69c + (&DAT_00cea65c)[uVar1] * 4) == puVar4) {
          *(int *)(iVar5 + 0x48) = iVar6;
          break;
        }
        puVar4 = puVar4 + 0x1d;
        iVar6 = iVar6 + 1;
      } while (puVar4 < &DAT_00cea8bc);
      uVar1 = uVar1 + 1;
      local_8 = local_8 + 0x4c;
    } while (uVar1 < DAT_00ceaaac);
  }
  return 1;
}

