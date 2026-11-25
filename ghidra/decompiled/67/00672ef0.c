
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SWModelFadeout_TickAlphaOrRetire(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  float local_c;
  
  iVar5 = thunk_ServerLink_TruncTickOrTsc();
  if ((((uint)DAT_00c7b2dc & 1) != 0) || (puVar7 = DAT_00c7b2dc, DAT_00c7b2dc == (undefined4 *)0x0))
  {
    puVar7 = (undefined4 *)0x0;
  }
  while ((((uint)puVar7 & 1) == 0 && (puVar7 != (undefined4 *)0x0))) {
    puVar2 = *(undefined4 **)(DAT_00c7b2d4 + 4 + (int)puVar7);
    if (iVar5 - puVar7[1] < 0x7d1) {
      local_c = (_DAT_007ff9d8 - (float)(iVar5 - puVar7[1]) * _DAT_0080c698) * (float)puVar7[2];
      if (DAT_007ffd74 <= local_c) {
        if (local_c <= _DAT_007ff9d8) {
          local_c = (_DAT_0080297c - (local_c + local_c)) * local_c * local_c;
        }
        else {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      Unit_C_StoreModelField180(local_c);
      puVar7 = puVar2;
    }
    else {
      CMapLight_UnlinkBothListsThenRelease();
      piVar1 = puVar7 + 3;
      *puVar7 = 0;
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        uVar4 = puVar7[4];
        if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
          piVar6 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
        }
        else {
          piVar6 = (int *)(uVar4 & 0xfffffffe);
        }
        *piVar6 = iVar3;
        *(undefined4 *)(*piVar1 + 4) = puVar7[4];
        *piVar1 = 0;
        puVar7[4] = 0;
      }
      piVar1 = (int *)(DAT_00c63184 + (int)puVar7);
      if (*piVar1 != 0) {
        piVar6 = (int *)SWModelFadeout_DecodeLink(0xffffffff);
        *piVar6 = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        *piVar1 = 0;
        piVar1[1] = 0;
      }
      *piVar1 = (int)DAT_00c63188;
      piVar1[1] = DAT_00c63188[1];
      DAT_00c63188[1] = (int)puVar7;
      puVar7 = puVar2;
      DAT_00c63188 = piVar1;
    }
  }
  return;
}

