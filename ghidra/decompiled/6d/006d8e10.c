
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Minimap_RebuildAreaPoi(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_c;
  int local_8;
  
  iVar6 = 0;
  DAT_00ceaaa8 = 0;
  local_8 = 0;
  do {
    iVar1 = DAT_00ceaaa8;
    if (0 < local_8) {
      if (DAT_00ceaaa8 != DAT_00cea698) {
        if (DAT_00ceaaa8 == 0) {
          AreaPOIPtrArray_Destroy(0);
          _DAT_00cea694 = 0;
          DAT_00cea698 = 0;
          DAT_00cea69c = 0;
        }
        else {
          AreaPOIPtrArray_Resize(DAT_00ceaaa8);
          DAT_00cea698 = iVar1;
        }
      }
      iVar1 = DAT_00ceaaa8;
      if (DAT_00ceaaa8 != DAT_00cea68c) {
        if (DAT_00ceaaa8 == 0) {
          ScalarDtor_FreePlus8_delete(0);
          _DAT_00cea688 = 0;
          DAT_00cea68c = 0;
          DAT_00cea690 = (undefined4 *)0x0;
        }
        else {
          PtrVec_H_SetCapExact(DAT_00ceaaa8);
          DAT_00cea68c = iVar1;
        }
      }
      iVar1 = DAT_00ceaaa8;
      iVar3 = DAT_00cea68c;
      puVar4 = DAT_00cea690;
      if (DAT_00ceaaa8 != DAT_00cea680) {
        if (DAT_00ceaaa8 == 0) {
          ScalarDtor_FreePlus8_delete(0);
          _DAT_00cea67c = 0;
          DAT_00cea680 = 0;
          DAT_00cea684 = (undefined4 *)0x0;
          iVar3 = DAT_00cea68c;
          puVar4 = DAT_00cea690;
        }
        else {
          PtrVec_H_SetCapExact(DAT_00ceaaa8);
          iVar3 = DAT_00cea68c;
          puVar4 = DAT_00cea690;
          DAT_00cea680 = iVar1;
        }
      }
      for (; iVar1 = DAT_00cea680, puVar7 = DAT_00cea684, iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    iVar1 = 0;
    DAT_00ceaaa8 = 0;
    if (DAT_00c0e058 != 0) {
      iVar8 = DAT_00c0e058 * 0x74;
      iVar3 = DAT_00c0e058;
      do {
        iVar3 = iVar3 + -1;
        iVar8 = iVar8 + -0x74;
        if ((iVar3 < 0) || (DAT_00c0e058 <= iVar3)) {
          iVar2 = 0;
        }
        else {
          iVar2 = DAT_00c0e054 + iVar8;
        }
        if ((*(int *)(iVar2 + 0x1c) == param_1) && ((*(byte *)(iVar2 + 0x20) & 1) != 0)) {
          if (0 < local_8) {
            *(int *)(DAT_00cea69c + iVar1 * 4) = iVar2;
            iVar1 = DAT_00ceaaa8;
          }
          iVar1 = iVar1 + 1;
          DAT_00ceaaa8 = iVar1;
        }
      } while (iVar3 != 0);
    }
    DAT_00ceaaa8 = iVar1 + 3;
    local_8 = local_8 + 1;
  } while (local_8 < 2);
  local_8 = 0;
  puVar5 = &DAT_00cea6a0;
  puVar4 = &DAT_00cea760;
  local_c = 3;
  do {
    *(undefined4 **)(DAT_00cea69c + -0xc + (DAT_00ceaaa8 + iVar6) * 4) = puVar4;
    puVar7 = puVar4;
    for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    iVar1 = DAT_00c0e080 + local_8;
    local_8 = local_8 + 0x1d;
    *(undefined **)(&DAT_00cea788 + iVar1 * 4) = puVar5;
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 0x1d;
    puVar5 = puVar5 + 0x40;
    local_c = local_c + -1;
  } while (local_c != 0);
  DAT_00cea65c = 0xffffffff;
  DAT_00cea650 = 0xbf800000;
  DAT_00cea660 = 0xffffffff;
  DAT_00cea654 = 0xbf800000;
  _DAT_00cea664 = 0xffffffff;
  _DAT_00cea658 = 0xbf800000;
  DAT_0086f698 = *(undefined4 *)(DAT_00b4b410 + 0x28);
  DAT_0086f69c = *(undefined4 *)(DAT_00b4d90c + 0x28);
  FrameScript_SignalEvent();
  md5translate_load();
  return 1;
}

