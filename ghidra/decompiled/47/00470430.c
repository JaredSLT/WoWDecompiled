
void ChrRaces_CollectAllianceThenHorde(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  DAT_00b420f0 = 0;
  DAT_00b420f4 = 0;
  DAT_00b4205c = 0;
  local_8 = 0;
  do {
    local_10 = 0;
    if (DAT_00c0dedc != 0) {
      local_14 = 0;
      do {
        uVar2 = DAT_00c0dd60;
        if ((local_14 < 0) || ((int)DAT_00c0dedc <= (int)local_10)) {
          puVar7 = (undefined4 *)0x0;
LAB_0047048d:
          iVar1 = puVar7[2];
          if ((-1 < iVar1) &&
             (((iVar1 <= DAT_00c0dd40 && (iVar1 = *(int *)(DAT_00c0dd3c + iVar1 * 4), iVar1 != 0))
              && (local_c = 0, DAT_00c0dd60 != 0)))) {
            iVar6 = 0;
            do {
              if (((-1 < iVar6) && ((int)local_c < (int)DAT_00c0dd60)) &&
                 ((iVar3 = iVar6 + DAT_00c0dd5c, iVar3 != 0 &&
                  ((*(int *)(iVar3 + 4) != 0 &&
                   ((*(uint *)(iVar1 + 0xc) & 1 << ((byte)*(int *)(iVar3 + 4) & 0x1f)) != 0)))))) {
                if (local_8 == 0) {
                  iVar3 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Alliance_0083841c,0x7fffffff);
                  if (iVar3 == 0) {
                    uVar5 = DAT_00b4205c + 1;
                    if (DAT_00b42058 < uVar5) {
                      uVar4 = DAT_00b42064;
                      if (DAT_00b42064 == 0) {
                        uVar4 = HashGrow_Pow2Clamp64(uVar5);
                      }
                      uVar5 = HashGrow_AlignUp(uVar5,uVar4);
LAB_004705c4:
                      PtrVec_H_SetCapExact(uVar5);
                    }
LAB_004705ce:
                    iVar3 = DAT_00b4205c * 4;
                    DAT_00b4205c = DAT_00b4205c + 1;
                    *(undefined4 *)(DAT_00b42060 + iVar3) = *puVar7;
                  }
                }
                else if ((local_8 == 1) &&
                        (iVar3 = SStr_CmpNI(*(undefined4 *)(iVar3 + 8),s_Horde_00838414,0x7fffffff
                                             ), iVar3 == 0)) {
                  uVar5 = DAT_00b4205c + 1;
                  if (DAT_00b42058 < uVar5) {
                    uVar4 = DAT_00b42064;
                    if (DAT_00b42064 == 0) {
                      uVar4 = HashGrow_Pow2Clamp64(uVar5);
                    }
                    if (uVar5 % uVar4 != 0) {
                      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
                    }
                    goto LAB_004705c4;
                  }
                  goto LAB_004705ce;
                }
              }
              local_c = local_c + 1;
              iVar6 = iVar6 + 0x30;
            } while (local_c < uVar2);
          }
        }
        else {
          puVar7 = (undefined4 *)(local_14 + DAT_00c0ded8);
          if ((puVar7 == (undefined4 *)0x0) || ((*(byte *)(puVar7 + 1) & 1) == 0))
          goto LAB_0047048d;
        }
        local_10 = local_10 + 1;
        local_14 = local_14 + 0x74;
      } while (local_10 < DAT_00c0dedc);
    }
    local_8 = local_8 + 1;
    if (1 < local_8) {
      return;
    }
  } while( true );
}

