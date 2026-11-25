
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall luaV_execute(int param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  int *local_38;
  int local_34;
  undefined8 local_28;
  undefined8 local_20;
  int local_18;
  int local_14;
  int local_10;
  uint *local_c;
  int local_8;
  
  local_8 = param_1;
LAB_006f8730:
  *(uint ***)(*(int *)(local_8 + 0x14) + 0x10) = &local_c;
  if ((*(byte *)(local_8 + 0x30) & 1) != 0) {
    luaD_callhook(0xffffffff);
  }
LAB_006f8748:
  *(undefined4 *)(*(int *)(local_8 + 0x14) + 8) = 2;
  local_c = *(uint **)(*(int *)(local_8 + 0x14) + 0xc);
  local_18 = *(int *)(*(int *)(local_8 + 0xc) + -8);
  local_14 = *(int *)(*(int *)(local_18 + 0xc) + 8);
switchD_006f87c6_default:
  iVar6 = local_8;
  uVar13 = *local_c;
  local_c = local_c + 1;
  if ((*(byte *)(local_8 + 0x30) & 0xc) != 0) {
    piVar16 = (int *)(local_8 + 0x38);
    *piVar16 = *piVar16 + -1;
    if (((*piVar16 == 0) || ((*(byte *)(local_8 + 0x30) & 4) != 0)) &&
       (luaG_traceexec(), (*(byte *)(*(int *)(iVar6 + 0x14) + 8) & 0x10) != 0)) {
      *(uint **)(*(int *)(iVar6 + 0x14) + 0xc) = local_c + -1;
      *(undefined4 *)(*(int *)(iVar6 + 0x14) + 8) = 0x18;
      return (int *)0x0;
    }
  }
  iVar6 = local_8;
  local_10 = *(int *)(local_8 + 0xc);
  local_28 = (double)CONCAT44(uVar13 >> 0x18,(undefined4)local_28);
  iVar9 = (uVar13 >> 0x18) * 0x10;
  piVar16 = (int *)(iVar9 + local_10);
  local_20 = (double)CONCAT44(iVar9,(undefined4)local_20);
  switch(uVar13 & 0x3f) {
  case 0:
    piVar4 = (int *)((uVar13 >> 0xf & 0x1ff) * 0x10 + local_10);
    *piVar16 = *piVar4;
    piVar16[1] = piVar4[1];
    piVar16[2] = piVar4[2];
    piVar16[3] = piVar4[3];
    iVar6 = piVar4[1];
    if (iVar6 != 0) goto LAB_006f87ff;
LAB_006f8817:
    piVar16[1] = DAT_00ceeac0;
    goto switchD_006f87c6_default;
  case 1:
    piVar4 = (int *)((uVar13 >> 6 & 0x3ffff) * 0x10 + local_14);
    *piVar16 = *piVar4;
    piVar16[1] = piVar4[1];
    piVar16[2] = piVar4[2];
    piVar16[3] = piVar4[3];
    iVar6 = piVar4[1];
    if (iVar6 == 0) {
      piVar16[1] = DAT_00ceeac0;
    }
    else {
LAB_006f87ff:
      if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = iVar6;
      }
    }
    goto switchD_006f87c6_default;
  case 2:
    *piVar16 = 1;
    piVar16[1] = DAT_00ceeac0;
    piVar16[2] = uVar13 >> 0xf & 0x1ff;
    if ((uVar13 & 0x7fc0) != 0) {
      local_c = local_c + 1;
    }
    goto switchD_006f87c6_default;
  case 3:
    piVar4 = (int *)((uVar13 >> 0xf & 0x1ff) * 0x10 + local_10);
    do {
      piVar11 = piVar4 + -4;
      *piVar4 = 0;
      piVar4[1] = DAT_00ceeac0;
      piVar4 = piVar11;
    } while (piVar16 <= piVar11);
    goto switchD_006f87c6_default;
  case 4:
    piVar4 = *(int **)(*(int *)(local_18 + 0x20 + (uVar13 >> 0xf & 0x1ff) * 4) + 8);
LAB_006f89cd:
    *piVar16 = *piVar4;
    piVar16[1] = piVar4[1];
    piVar16[2] = piVar4[2];
    piVar16[3] = piVar4[3];
    iVar6 = piVar4[1];
    if (iVar6 == 0) goto LAB_006f8817;
    goto LAB_006f89f2;
  case 5:
    iVar8 = (uVar13 >> 6 & 0x3ffff) * 0x10 + local_14;
    piVar4 = (int *)luaH_getstr();
    iVar6 = local_8;
    if (*piVar4 == 0) {
      puVar10 = (undefined4 *)luaV_gettable_CallIndexTm(iVar8,0);
      puVar14 = (undefined4 *)(*(int *)(iVar6 + 0xc) + iVar9);
      goto LAB_006f8955;
    }
    *piVar16 = *piVar4;
    piVar16[1] = piVar4[1];
    piVar16[2] = piVar4[2];
    piVar16[3] = piVar4[3];
    if (piVar4[1] == 0) goto LAB_006f8817;
    if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar4[1];
    }
    goto switchD_006f87c6_default;
  case 6:
    uVar2 = uVar13 >> 6 & 0x1ff;
    iVar9 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar9 = local_14;
    }
    piVar11 = (int *)(uVar2 * 0x10 + iVar9);
    if (*(int *)((uVar13 >> 0xf & 0x1ff) * 0x10 + local_10) == 5) {
      piVar4 = (int *)luaH_get_ByKeyType();
LAB_006f89c4:
      iVar6 = local_8;
      if (*piVar4 == 0) {
        puVar10 = (undefined4 *)luaV_gettable_CallIndexTm(piVar11,0);
        puVar14 = (undefined4 *)(*(int *)(iVar6 + 0xc) + (int)local_20._4_4_);
        goto LAB_006f8955;
      }
      goto LAB_006f89cd;
    }
    puVar10 = (undefined4 *)luaV_indexTM(piVar11,0);
    puVar14 = (undefined4 *)(*(int *)(iVar6 + 0xc) + (int)local_20._4_4_);
    *puVar14 = *puVar10;
    puVar14[1] = puVar10[1];
    puVar14[2] = puVar10[2];
    puVar14[3] = puVar10[3];
    iVar6 = puVar10[1];
    goto joined_r0x006f8a3e;
  case 7:
    luaV_settable((uVar13 >> 6 & 0x3ffff) * 0x10 + local_14,piVar16);
    goto switchD_006f87c6_default;
  case 8:
    piVar4 = *(int **)(*(int *)(local_18 + 0x20 + (uVar13 >> 0xf & 0x1ff) * 4) + 8);
    *piVar4 = *piVar16;
    piVar4[1] = piVar16[1];
    piVar4[2] = piVar16[2];
    piVar4[3] = piVar16[3];
    if ((piVar16[1] != 0) && (DAT_00ceeac4 != 0)) {
      DAT_00ceeac0 = piVar16[1];
    }
    goto switchD_006f87c6_default;
  case 9:
    uVar2 = uVar13 >> 6 & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 0xf & 0x1ff;
    iVar9 = local_10;
    if (0xf9 < uVar13) {
      uVar13 = uVar13 - 0xfa;
      iVar9 = local_14;
    }
    luaV_settable(uVar13 * 0x10 + iVar9,uVar2 * 0x10 + iVar6);
    goto switchD_006f87c6_default;
  case 10:
    *piVar16 = 5;
    piVar16[1] = DAT_00ceeac0;
    iVar9 = luaH_new(uVar13 >> 6 & 0x1ff);
    piVar16[2] = iVar9;
    if (*(uint *)(*(int *)(iVar6 + 0x10) + 0x24) <= *(uint *)(*(int *)(iVar6 + 0x10) + 0x28)) {
      lgc_SweepUdataCheckSizesCallGCTM();
    }
    goto switchD_006f87c6_default;
  case 0xb:
    uVar2 = uVar13 >> 6 & 0x1ff;
    piVar4 = (int *)((uVar13 >> 0xf & 0x1ff) * 0x10 + local_10);
    iVar9 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar9 = local_14;
    }
    piVar11 = (int *)(uVar2 * 0x10 + iVar9);
    if (*piVar11 != 4) {
      return (int *)0x0;
    }
    piVar16[4] = *piVar4;
    piVar16[5] = piVar4[1];
    piVar16[6] = piVar4[2];
    piVar16[7] = piVar4[3];
    if (piVar4[1] == 0) {
      piVar16[5] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar4[1];
    }
    if (*piVar4 == 5) {
      piVar4 = (int *)luaH_getstr();
      goto LAB_006f89c4;
    }
    puVar10 = (undefined4 *)luaV_indexTM(piVar11,0);
    puVar14 = (undefined4 *)(*(int *)(iVar6 + 0xc) + (int)local_20._4_4_);
LAB_006f8955:
    *puVar14 = *puVar10;
    puVar14[1] = puVar10[1];
    puVar14[2] = puVar10[2];
    puVar14[3] = puVar10[3];
    iVar6 = puVar10[1];
joined_r0x006f8a3e:
    if (iVar6 == 0) {
      puVar14[1] = DAT_00ceeac0;
    }
    else {
LAB_006f89f2:
      if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = iVar6;
      }
    }
    goto switchD_006f87c6_default;
  case 0xc:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 6 & 0x1ff;
    piVar4 = (int *)(uVar2 * 0x10 + iVar6);
    if (uVar13 < 0xfa) {
      piVar11 = (int *)(uVar13 * 0x10 + local_10);
    }
    else {
      piVar11 = (int *)((uVar13 - 0xfa) * 0x10 + local_14);
    }
    if ((*piVar4 == 3) && (*piVar11 == 3)) {
      *piVar16 = 3;
      piVar16[1] = DAT_00ceeac0;
      *(double *)(piVar16 + 2) = *(double *)(piVar11 + 2) + *(double *)(piVar4 + 2);
    }
    else {
      luaV_Arith(piVar4,piVar11,5);
    }
    goto switchD_006f87c6_default;
  case 0xd:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 6 & 0x1ff;
    piVar4 = (int *)(uVar2 * 0x10 + iVar6);
    if (uVar13 < 0xfa) {
      piVar11 = (int *)(uVar13 * 0x10 + local_10);
    }
    else {
      piVar11 = (int *)((uVar13 - 0xfa) * 0x10 + local_14);
    }
    if ((*piVar4 == 3) && (*piVar11 == 3)) {
      *piVar16 = 3;
      piVar16[1] = DAT_00ceeac0;
      *(double *)(piVar16 + 2) = *(double *)(piVar4 + 2) - *(double *)(piVar11 + 2);
    }
    else {
      luaV_Arith(piVar4,piVar11,6);
    }
    goto switchD_006f87c6_default;
  case 0xe:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 6 & 0x1ff;
    piVar4 = (int *)(uVar2 * 0x10 + iVar6);
    if (uVar13 < 0xfa) {
      piVar11 = (int *)(uVar13 * 0x10 + local_10);
    }
    else {
      piVar11 = (int *)((uVar13 - 0xfa) * 0x10 + local_14);
    }
    if ((*piVar4 == 3) && (*piVar11 == 3)) {
      *piVar16 = 3;
      piVar16[1] = DAT_00ceeac0;
      *(double *)(piVar16 + 2) = *(double *)(piVar11 + 2) * *(double *)(piVar4 + 2);
    }
    else {
      luaV_Arith(piVar4,piVar11,7);
    }
    goto switchD_006f87c6_default;
  case 0xf:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 6 & 0x1ff;
    piVar4 = (int *)(uVar2 * 0x10 + iVar6);
    if (uVar13 < 0xfa) {
      piVar11 = (int *)(uVar13 * 0x10 + local_10);
    }
    else {
      piVar11 = (int *)((uVar13 - 0xfa) * 0x10 + local_14);
    }
    if ((*piVar4 == 3) && (*piVar11 == 3)) {
      *piVar16 = 3;
      piVar16[1] = DAT_00ceeac0;
      *(double *)(piVar16 + 2) = *(double *)(piVar4 + 2) / *(double *)(piVar11 + 2);
    }
    else {
      luaV_Arith(piVar4,piVar11,8);
    }
    goto switchD_006f87c6_default;
  case 0x10:
    uVar2 = uVar13 >> 6 & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar13 = uVar13 >> 0xf & 0x1ff;
    iVar9 = local_10;
    if (0xf9 < uVar13) {
      uVar13 = uVar13 - 0xfa;
      iVar9 = local_14;
    }
    luaV_Arith(uVar13 * 0x10 + iVar9,uVar2 * 0x10 + iVar6,9);
    goto switchD_006f87c6_default;
  case 0x11:
    piVar4 = (int *)((uVar13 >> 0xf & 0x1ff) * 0x10 + local_10);
    if ((*piVar4 == 3) || (piVar4 = (int *)luaV_tonumber(), piVar4 != (int *)0x0)) {
      *piVar16 = 3;
      piVar16[1] = DAT_00ceeac0;
      *(double *)(piVar16 + 2) = -*(double *)(piVar4 + 2);
    }
    else {
      local_34 = DAT_00ceeac0;
      local_38 = piVar4;
      iVar6 = luaV_call_binTM(&local_38,piVar16,10);
      if (iVar6 == 0) {
        luaG_aritherror(&local_38);
      }
    }
    goto switchD_006f87c6_default;
  case 0x12:
    iVar9 = (uVar13 >> 0xf & 0x1ff) * 0x10;
    iVar6 = *(int *)(iVar9 + local_10);
    if ((iVar6 == 0) || ((iVar6 == 1 && (*(int *)(iVar9 + local_10 + 8) == 0)))) {
      iVar6 = 1;
    }
    else {
      iVar6 = 0;
    }
    *piVar16 = 1;
    piVar16[1] = DAT_00ceeac0;
    piVar16[2] = iVar6;
    goto switchD_006f87c6_default;
  case 0x13:
    luaV_concat(uVar13 >> 6 & 0x1ff);
    puVar14 = (undefined4 *)(iVar9 + *(int *)(local_8 + 0xc));
    puVar10 = (undefined4 *)((uVar13 >> 0xf & 0x1ff) * 0x10 + *(int *)(local_8 + 0xc));
    *puVar14 = *puVar10;
    puVar14[1] = puVar10[1];
    puVar14[2] = puVar10[2];
    puVar14[3] = puVar10[3];
    if (puVar10[1] == 0) {
      puVar14[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = puVar10[1];
    }
    if (*(uint *)(*(int *)(local_8 + 0x10) + 0x24) <= *(uint *)(*(int *)(local_8 + 0x10) + 0x28)) {
      lgc_SweepUdataCheckSizesCallGCTM();
    }
    goto switchD_006f87c6_default;
  case 0x14:
    goto switchD_006f87c6_caseD_14;
  case 0x15:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    uVar12 = uVar13 >> 6 & 0x1ff;
    uVar13 = uVar12;
    iVar9 = local_10;
    if (0xf9 < uVar12) {
      uVar13 = uVar12 - 0xfa;
      iVar9 = local_14;
    }
    if (*(int *)(uVar2 * 0x10 + iVar6) == *(int *)(uVar13 * 0x10 + iVar9)) {
      iVar6 = local_10;
      if (0xf9 < uVar12) {
        uVar12 = uVar12 - 0xfa;
        iVar6 = local_14;
      }
      iVar6 = luaV_equalval(uVar12 * 0x10 + iVar6);
      if (iVar6 != 0) {
        iVar6 = 1;
        goto LAB_006f9083;
      }
    }
    iVar6 = 0;
    goto LAB_006f9083;
  case 0x16:
    uVar13 = uVar13 >> 6 & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar13) {
      uVar13 = uVar13 - 0xfa;
      iVar6 = local_14;
    }
    iVar6 = luaV_lessthan(uVar13 * 0x10 + iVar6);
    if (iVar6 != local_28._4_4_) {
      local_c = local_c + 1;
      goto switchD_006f87c6_default;
    }
    break;
  case 0x17:
    uVar2 = uVar13 >> 6 & 0x1ff;
    iVar6 = local_10;
    if (0xf9 < uVar2) {
      uVar2 = uVar2 - 0xfa;
      iVar6 = local_14;
    }
    iVar6 = uVar2 * 0x10 + iVar6;
    if ((uVar13 >> 0xf & 0x1ff) < 0xfa) {
      iVar6 = luaV_lessequal(iVar6);
    }
    else {
      iVar6 = luaV_lessequal(iVar6);
    }
LAB_006f9083:
    if (iVar6 != local_28._4_4_) {
      local_c = local_c + 1;
      goto switchD_006f87c6_default;
    }
    break;
  case 0x18:
    iVar9 = (uVar13 >> 0xf & 0x1ff) * 0x10;
    iVar6 = *(int *)(iVar9 + local_10);
    piVar4 = (int *)(iVar9 + local_10);
    if ((iVar6 == 0) || ((iVar6 == 1 && (piVar4[2] == 0)))) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == (uVar13 >> 6 & 0x1ff)) {
      local_c = local_c + 1;
      goto switchD_006f87c6_default;
    }
    *piVar16 = *piVar4;
    piVar16[1] = piVar4[1];
    piVar16[2] = piVar4[2];
    piVar16[3] = piVar4[3];
    if (piVar4[1] == 0) {
      piVar16[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar4[1];
    }
    break;
  case 0x19:
  case 0x1a:
    uVar2 = uVar13 >> 0xf & 0x1ff;
    if (uVar2 != 0) {
      *(int **)(local_8 + 8) = piVar16 + uVar2 * 4;
    }
    uVar2 = luaD_precall();
    if (uVar2 == 0) {
      if (((byte)uVar13 & 0x3f) == 0x19) {
        *(uint **)(*(int *)(iVar6 + 0x14) + -0xc) = local_c;
        *(undefined4 *)(*(int *)(iVar6 + 0x14) + -0x10) = 0xc;
      }
      else {
        iVar9 = *(int *)(*(int *)(iVar6 + 0x14) + -0x18);
        puVar14 = (undefined4 *)((uVar13 >> 0x18) * 0x10 + iVar9);
        local_10 = iVar9;
        if (*(int *)(iVar6 + 0x50) != 0) {
          luaF_close();
        }
        iVar8 = 0;
        if (puVar14 < *(undefined4 **)(iVar6 + 8)) {
          puVar10 = (undefined4 *)(iVar9 + -0x10);
          local_20 = (double)CONCAT44(puVar14,(undefined4)local_20);
          local_28 = (double)CONCAT44(puVar10,(undefined4)local_28);
          do {
            *puVar10 = *puVar14;
            puVar10[1] = puVar14[1];
            puVar10[2] = puVar14[2];
            puVar10[3] = puVar14[3];
            if (*(int *)((int)local_20._4_4_ + 4) == 0) {
              *(int *)(local_28._4_4_ + 4) = DAT_00ceeac0;
            }
            else if (DAT_00ceeac4 != 0) {
              DAT_00ceeac0 = *(int *)((int)local_20._4_4_ + 4);
            }
            puVar14 = puVar14 + 4;
            puVar10 = (undefined4 *)(local_28._4_4_ + 0x10);
            iVar8 = iVar8 + 1;
            local_28 = (double)CONCAT44(puVar10,(undefined4)local_28);
            local_20 = (double)CONCAT44(puVar14,(undefined4)local_20);
            iVar9 = local_10;
          } while (puVar14 < *(undefined4 **)(iVar6 + 8));
        }
        iVar9 = iVar8 * 0x10 + iVar9;
        *(int *)(iVar6 + 8) = iVar9;
        *(int *)(*(int *)(iVar6 + 0x14) + -0x14) = iVar9;
        *(undefined4 *)(*(int *)(iVar6 + 0x14) + -0xc) =
             *(undefined4 *)(*(int *)(iVar6 + 0x14) + 0xc);
        piVar16 = (int *)(*(int *)(iVar6 + 0x14) + -4);
        *piVar16 = *piVar16 + 1;
        *(undefined4 *)(*(int *)(iVar6 + 0x14) + -0x10) = 8;
        puVar14 = (undefined4 *)(*(int *)(iVar6 + 0x14) + -0x18);
        *(undefined4 **)(iVar6 + 0x14) = puVar14;
        *(undefined4 *)(iVar6 + 0xc) = *puVar14;
      }
      goto LAB_006f8730;
    }
    if (*(uint *)(iVar6 + 8) < uVar2) {
      *(uint **)(*(int *)(iVar6 + 0x14) + -0xc) = local_c;
      *(undefined4 *)(*(int *)(iVar6 + 0x14) + -0x10) = 8;
      return (int *)0x0;
    }
    luaD_poscall(uVar2);
    if (-1 < (int)((uVar13 >> 6 & 0x1ff) - 1)) {
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
    }
    goto switchD_006f87c6_default;
  case 0x1b:
    goto switchD_006f87c6_caseD_1b;
  case 0x1c:
    local_20._4_4_ = piVar16 + 4;
    piVar4 = piVar16 + 8;
    if (*piVar16 != 3) {
      luaG_runerror(local_8,s__for__initial_value_must_be_a_nu_008719f4);
    }
    if ((*local_20._4_4_ != 3) &&
       (local_20._4_4_ = (int *)luaV_tonumber(), local_20._4_4_ == (int *)0x0)) {
      luaG_runerror(local_8,s__for__limit_must_be_a_number_008719d4);
    }
    if ((*piVar4 != 3) && (piVar4 = (int *)luaV_tonumber(), piVar4 == (int *)0x0)) {
      luaG_runerror(local_8,s__for__step_must_be_a_number_008719b8);
    }
    local_28 = *(double *)(piVar16 + 2) + *(double *)(piVar4 + 2);
    local_20 = *(double *)(local_20._4_4_ + 2);
    if (*(double *)(piVar4 + 2) <= _DAT_00802970) {
      if (local_28 < local_20) goto switchD_006f87c6_default;
    }
    else if (local_28 < local_20 == (local_28 == local_20)) goto switchD_006f87c6_default;
    local_c = local_c + ((uVar13 >> 6 & 0x3ffff) - 0x1ffff);
    piVar16[1] = DAT_00ceeac0;
    *(double *)(piVar16 + 2) = local_28;
    goto switchD_006f87c6_default;
  case 0x1d:
    uVar13 = uVar13 >> 6 & 0x1ff;
    iVar9 = uVar13 + 1;
    piVar4 = piVar16 + (uVar13 + 3) * 4;
    *piVar4 = *piVar16;
    piVar4[1] = piVar16[1];
    piVar4[2] = piVar16[2];
    piVar4[3] = piVar16[3];
    if (piVar16[1] == 0) {
      piVar4[1] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar16[1];
    }
    piVar4[4] = piVar16[4];
    piVar4[5] = piVar16[5];
    piVar4[6] = piVar16[6];
    piVar4[7] = piVar16[7];
    if (piVar16[5] == 0) {
      piVar4[5] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar16[5];
    }
    piVar4[8] = piVar16[8];
    piVar4[9] = piVar16[9];
    piVar4[10] = piVar16[10];
    piVar4[0xb] = piVar16[0xb];
    if (piVar16[9] == 0) {
      piVar4[9] = DAT_00ceeac0;
    }
    else if (DAT_00ceeac4 != 0) {
      DAT_00ceeac0 = piVar16[9];
    }
    *(int **)(local_8 + 8) = piVar4 + 0xc;
    luaD_call(iVar9);
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(*(int *)(iVar6 + 0x14) + 4);
    piVar7 = (int *)((local_28._4_4_ + 2) * 0x10 + *(int *)(iVar6 + 0xc));
    piVar16 = piVar7 + iVar9 * 4;
    local_20 = (double)CONCAT44((int)piVar7 - (int)piVar16,(undefined4)local_20);
    piVar4 = piVar16 + iVar9 * 4 + 1;
    piVar11 = piVar16;
    do {
      piVar3 = piVar4 + -4;
      piVar15 = piVar11 + -4;
      local_28 = (double)CONCAT44(piVar15,(undefined4)local_28);
      *piVar15 = piVar4[-5];
      piVar11[-3] = piVar4[-4];
      piVar11[-2] = piVar4[-3];
      piVar11[-1] = piVar4[-2];
      iVar9 = iVar9 + -1;
      if (*piVar3 == 0) {
        *(int *)(((int)piVar7 - (int)piVar16) + (int)piVar3) = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = *piVar3;
      }
      piVar4 = piVar3;
      piVar11 = piVar15;
    } while (0 < iVar9);
    if (*piVar7 == 0) {
      local_c = local_c + 1;
      goto switchD_006f87c6_default;
    }
    break;
  case 0x1e:
    if (*piVar16 == 5) {
      piVar16[4] = *piVar16;
      piVar16[5] = piVar16[1];
      piVar16[6] = piVar16[2];
      piVar16[7] = piVar16[3];
      if (piVar16[1] == 0) {
        piVar16[5] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = piVar16[1];
      }
      luaS_newlstr(4);
      piVar4 = (int *)luaH_getstr();
      *piVar16 = *piVar4;
      piVar16[1] = piVar4[1];
      piVar16[2] = piVar4[2];
      piVar16[3] = piVar4[3];
      if (piVar4[1] == 0) {
        piVar16[1] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = piVar4[1];
      }
    }
switchD_006f87c6_caseD_14:
    local_c = local_c + ((uVar13 >> 6 & 0x3ffff) - 0x1ffff);
    goto switchD_006f87c6_default;
  case 0x1f:
  case 0x20:
    if (*piVar16 != 5) {
      return (int *)0x0;
    }
    local_28 = (double)CONCAT44(piVar16[2],(undefined4)local_28);
    if ((uVar13 & 0x3f) == 0x1f) {
      iVar6 = (uVar13 >> 6 & 0x1f) + 1;
    }
    else {
      iVar6 = (*(int *)(local_8 + 8) - (int)piVar16 >> 4) + -1;
      *(undefined4 *)(local_8 + 8) = *(undefined4 *)(*(int *)(local_8 + 0x14) + 4);
    }
    if (0 < iVar6) {
      piVar16 = piVar16 + iVar6 * 4 + 1;
      do {
        piVar4 = (int *)luaH_SetNumKeyIfGetnumNil(iVar6 + (uVar13 >> 6 & 0x3ffe0));
        *piVar4 = piVar16[-1];
        piVar4[1] = *piVar16;
        piVar4[2] = piVar16[1];
        piVar4[3] = piVar16[2];
        if ((*piVar16 != 0) && (DAT_00ceeac4 != 0)) {
          DAT_00ceeac0 = *piVar16;
        }
        iVar6 = iVar6 + -1;
        piVar16 = piVar16 + -4;
      } while (0 < iVar6);
    }
    goto switchD_006f87c6_default;
  case 0x21:
    luaF_close();
    goto switchD_006f87c6_default;
  case 0x22:
    iVar6 = *(int *)(*(int *)(*(int *)(local_18 + 0xc) + 0x10) + (uVar13 >> 6 & 0x3ffff) * 4);
    cVar1 = *(char *)(iVar6 + 0x44);
    iVar9 = luaF_newLclosure(local_18 + 0x10);
    local_20 = (double)CONCAT44(iVar9,(undefined4)local_20);
    *(int *)(iVar9 + 0xc) = iVar6;
    if (cVar1 != '\0') {
      local_28 = (double)(ulonglong)CONCAT14(cVar1,(undefined4)local_28);
      puVar14 = (undefined4 *)(iVar9 + 0x20);
      do {
        if (((byte)*local_c & 0x3f) == 4) {
          *puVar14 = *(undefined4 *)(local_18 + 0x20 + (*local_c >> 0xf & 0x1ff) * 4);
        }
        else {
          uVar5 = luaF_findupval();
          *puVar14 = uVar5;
        }
        local_c = local_c + 1;
        puVar14 = puVar14 + 1;
        iVar6 = local_28._4_4_ + -1;
        local_28 = (double)CONCAT44(iVar6,(undefined4)local_28);
      } while (iVar6 != 0);
    }
    *piVar16 = 6;
    piVar16[1] = DAT_00ceeac0;
    piVar16[2] = (int)local_20._4_4_;
    if (*(uint *)(*(int *)(local_8 + 0x10) + 0x24) <= *(uint *)(*(int *)(local_8 + 0x10) + 0x28)) {
      lgc_SweepUdataCheckSizesCallGCTM();
    }
  default:
    goto switchD_006f87c6_default;
  }
  local_c = local_c + ((*local_c >> 6 & 0x3ffff) - 0x1fffe);
  goto switchD_006f87c6_default;
switchD_006f87c6_caseD_1b:
  iVar6 = *(int *)(local_8 + 0x14);
  uVar13 = uVar13 >> 0xf & 0x1ff;
  if (uVar13 != 0) {
    *(int **)(local_8 + 8) = piVar16 + uVar13 * 4 + -4;
  }
  if (*(int *)(local_8 + 0x50) != 0) {
    luaF_close();
  }
  iVar9 = local_8;
  *(undefined4 *)(*(int *)(local_8 + 0x14) + 8) = 8;
  *(uint **)(*(int *)(local_8 + 0x14) + 0xc) = local_c;
  if ((*(byte *)(iVar6 + -0x10) & 4) == 0) {
    return piVar16;
  }
  uVar13 = *(uint *)(*(int *)(iVar6 + -0xc) + -4);
  luaD_poscall(piVar16);
  if (-1 < (int)((uVar13 >> 6 & 0x1ff) - 1)) {
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(*(int *)(iVar9 + 0x14) + 4);
  }
  goto LAB_006f8748;
}

