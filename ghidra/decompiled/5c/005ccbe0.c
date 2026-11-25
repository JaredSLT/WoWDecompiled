
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
CGxFont_TessellateStringQuads(int param_1,char *param_2,int param_3,undefined4 *param_4,float *param_5,uint *param_6,
            int *param_7)

{
  float fVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  float *pfVar16;
  float10 fVar17;
  int aiStack_c4 [4];
  undefined4 uStack_b4;
  undefined4 *puStack_b0;
  undefined8 local_ac;
  byte local_98 [4];
  int local_94;
  byte local_90;
  int local_8c;
  byte local_88;
  int local_84;
  byte local_80;
  int local_7c;
  uint local_78;
  undefined4 uStack_74;
  uint local_70;
  undefined4 uStack_6c;
  float local_68 [5];
  uint local_54;
  byte *pbStack_50;
  int local_4c;
  float local_48;
  int local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  int *local_c;
  int *local_8;
  
  local_18 = param_1;
  if ((*(byte *)(param_1 + 0x5c) & 8) != 0) {
    local_c = (int *)(param_1 + 0xa0);
    local_10 = 1.12104e-44;
    do {
      iVar5 = *local_c;
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 0x1c) != 0) {
          uVar12 = 0;
          do {
            local_ac = 3.00470024450085e-317;
            SMem3_FreeLockedAlways1_31();
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(iVar5 + 0x1c));
        }
        *(undefined4 *)(iVar5 + 0x1c) = 0;
      }
      local_c = local_c + 1;
      local_10 = (float)((int)local_10 + -1);
    } while (local_10 != 0.0);
  }
  local_38 = *param_5;
  local_34 = param_5[1];
  local_30 = param_5[2];
  local_8 = (int *)0x0;
  local_ac = (double)CONCAT44(*(undefined4 *)(param_1 + 0x1c),0x5ccc79);
  fVar17 = (float10)Float_ReturnOrTruncateScaled();
  local_48 = (float)fVar17;
  local_ac = (double)CONCAT44(0x5ccc84,(undefined4)local_ac);
  local_54 = CGxFont_GetSizeField24c();
  pbStack_50 = (byte *)0x0;
  local_10 = local_48 / (float)local_54;
  local_ac = (double)CONCAT44(*(undefined4 *)(param_1 + 0x1c),0x5ccca5);
  fVar17 = (float10)Float_ReturnOrTruncateScaled();
  local_14 = (float)fVar17;
  uVar12 = *(uint *)(*(int *)(param_1 + 0x44) + 0x180);
  fVar1 = _DAT_0080306c;
  if (((uVar12 & 8) != 0) || (fVar1 = _DAT_00801628, (uVar12 & 1) != 0)) {
    local_14 = local_14 + fVar1;
  }
  if (*param_7 == 2) {
    param_7[4] = (int)local_38;
  }
  if ((DAT_00c2b9f0 & 1) == 0) {
    DAT_00c2b9f0 = DAT_00c2b9f0 | 1;
    _DAT_00c2b9f8 = 0.001953125;
    _DAT_00c2b9fc = 0.001953125;
    _DAT_00c2ba00 = -0.001953125;
    _DAT_00c2ba04 = -0.001953125;
    local_ac = 6.413384275690533e-307;
    Crt_AtexitMapOnexitResult();
  }
  cVar2 = *param_2;
  local_3c = 0.0;
  param_5 = (float *)0x0;
  while ((cVar2 != '\0' && (param_3 != 0))) {
    local_ac = (double)CONCAT44(&local_c,*(undefined4 *)(param_1 + 0x5c));
    puStack_b0 = &local_40;
    local_40 = 0;
    uStack_b4 = 0x5ccd6a;
    uVar4 = CGxFont_ClassifyPipeOrNewline();
    param_2 = param_2 + local_44;
    param_3 = param_3 - local_44;
    if (local_8 != (int *)0x0) {
      if ((*(byte *)(param_1 + 0x5c) & 0x10) == 0) {
        local_ac = (double)CONCAT44(local_c,local_8);
        puStack_b0 = (undefined4 *)0x5ccda9;
        fVar17 = (float10)CGxFont_CacheKernAdvance();
      }
      else {
        local_ac = (double)CONCAT44(local_c,local_8);
        puStack_b0 = (undefined4 *)0x5ccd97;
        fVar17 = (float10)CGxFont_CachedKernOrCenteredAdvance();
      }
      local_3c = (float)fVar17;
    }
    param_5 = (float *)(local_3c * local_10);
    switch(uVar4) {
    case 0:
      if ((*(byte *)(param_1 + 0x5c) & 8) == 0) {
        local_40 = CONCAT13(*(undefined1 *)(param_1 + 0x2f),(undefined3)local_40);
        *param_4 = local_40;
      }
      break;
    case 1:
      *param_4 = *(undefined4 *)(param_1 + 0x2c);
      break;
    case 2:
      break;
    default:
      local_ac = (double)CONCAT44(local_c,0x5ccecf);
      iVar5 = CGxFont_FindOrRasterizeCharDesc();
      local_1c = iVar5;
      if (iVar5 != 0) {
        iVar10 = *(int *)(iVar5 + 0x28);
        bVar7 = (byte)iVar10;
        *param_6 = *param_6 | 1 << (bVar7 & 0x1f);
        if (*(int *)(param_1 + 0xa0 + iVar10 * 4) == 0) {
          local_ac = (double)CONCAT44(0x5ccefd,(undefined4)local_ac);
          uVar4 = FontPageNode_Acquire();
          *(undefined4 *)(param_1 + 0xa0 + iVar10 * 4) = uVar4;
        }
        iVar10 = *(int *)(param_1 + 0xa0 + iVar10 * 4);
        local_4c = iVar10;
        if ((*(byte *)(param_1 + 0x5c) & 8) == 0) {
          local_8 = (int *)(*(int *)(iVar10 + 0x1c) + 4);
          if (*(int **)(iVar10 + 0x18) < local_8) {
            iVar5 = *(int *)(iVar10 + 0x24);
            if (iVar5 == 0) {
              local_ac = (double)CONCAT44(local_8,0x5ccf3d);
              iVar5 = CGxDeviceD3d_CapPow2To64();
            }
            local_ac = (double)CONCAT44(iVar5,local_8);
            puStack_b0 = (undefined4 *)0x5ccf49;
            uVar4 = CGxDeviceD3d_AlignCount();
            local_ac = (double)CONCAT44(uVar4,0x5ccf51);
            CImVector_ResizeStorage();
          }
          uVar12 = 0;
          do {
            puVar6 = (undefined4 *)
                     (*(int *)(iVar10 + 0x20) + (*(int *)(iVar10 + 0x1c) + uVar12) * 4);
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *param_4;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < 4);
          iVar13 = *(int *)(iVar10 + 0x1c);
          *(int *)(iVar10 + 0x1c) = iVar13 + 4;
          iVar5 = local_1c;
          if ((*(byte *)(param_1 + 0x5c) & 0x20) != 0) {
            local_98[0] = bVar7;
            local_90 = bVar7;
            local_88 = bVar7;
            local_80 = bVar7;
            local_94 = iVar13;
            local_7c = iVar13 + 3;
            local_84 = iVar13 + 2;
            piVar14 = (int *)(*(int *)(param_1 + 0x90) + 4);
            local_8c = iVar13 + 1;
            pbStack_50 = local_98;
            if (*(int **)(param_1 + 0x8c) < piVar14) {
              uVar12 = *(uint *)(param_1 + 0x98);
              if (uVar12 == 0) {
                local_ac = (double)CONCAT44(piVar14,0x5ccfe4);
                uVar12 = Cap20Grow_ClampBucket20();
              }
              piVar8 = piVar14;
              if ((uint)piVar14 % uVar12 != 0) {
                piVar8 = (int *)((uVar12 - (uint)piVar14 % uVar12) + (int)piVar14);
              }
              local_ac = (double)CONCAT44(piVar8,0x5cd004);
              local_8 = piVar14;
              GRADIENTINFO_Realloc8();
            }
            uVar12 = 0;
            pbVar11 = pbStack_50;
            do {
              puVar6 = (undefined4 *)
                       (*(int *)(param_1 + 0x94) + (*(int *)(param_1 + 0x90) + uVar12) * 8);
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *(undefined4 *)pbVar11;
                puVar6[1] = *(undefined4 *)(pbVar11 + 4);
              }
              pbVar11 = pbVar11 + 8;
              uVar12 = uVar12 + 1;
            } while (uVar12 < 4);
            *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 4;
            iVar5 = local_1c;
          }
        }
        uVar12 = *(uint *)(param_1 + 0x5c);
        if (-1 < (char)uVar12) {
          local_ac = (double)CONCAT44(0x5cd04e,(undefined4)local_ac);
          local_78 = TheTruncateItCalls();
          uStack_74 = 0;
          param_5 = (float *)(float)local_78;
        }
        local_68[0] = (float)param_5 + local_38;
        local_ac = (double)(CONCAT44(*(undefined4 *)(param_1 + 0x1c),uVar12 >> 7) &
                           0xffffffffffffff01);
        local_68[2] = local_30;
        local_68[3] = 0.0;
        local_68[4] = 0.0;
        local_68[1] = local_34;
        uStack_b4 = 0x5cd09e;
        puStack_b0 = (undefined4 *)iVar5;
        local_38 = local_68[0];
        fVar17 = (float10)CGxFont_ScaledField50OrFloor();
        local_70 = *(uint *)(iVar5 + 0x48);
        local_68[0] = (float)(fVar17 + (float10)local_38);
        uStack_6c = 0;
        local_8 = (int *)((float)*(uint *)(iVar5 + 0x48) * local_10);
        if (-1 < *(char *)(param_1 + 0x5c)) {
          local_ac = (double)(float)local_8;
          puStack_b0 = (undefined4 *)0x5cd0cf;
          fVar17 = (float10)Crt_RoundDoubleViaFrnd();
          local_8 = (int *)(float)fVar17;
        }
        iVar5 = local_4c;
        uVar12 = *(uint *)(*(int *)(param_1 + 0x44) + 0x180);
        if ((uVar12 & 8) == 0) {
          if ((uVar12 & 1) != 0) {
            local_68[1] = local_68[1] - _DAT_007ff9d8;
          }
        }
        else {
          local_68[1] = local_68[1] - _DAT_00801628;
        }
        uVar12 = *(int *)(local_4c + 0xc) + 4;
        local_68[1] = (float)*(int *)(local_1c + 0x58) * local_10 + local_68[1];
        if (*(uint *)(local_4c + 8) < uVar12) {
          uVar9 = *(uint *)(local_4c + 0x14);
          if (uVar9 == 0) {
            if (uVar12 < 0xc) {
              uVar9 = uVar12;
              for (uVar3 = *(int *)(local_4c + 0xc) + 3U & uVar12; uVar3 != 0;
                  uVar3 = uVar3 - 1 & uVar3) {
                uVar9 = uVar3;
              }
              if (uVar9 == 0) {
                uVar9 = 1;
              }
            }
            else {
              *(undefined4 *)(local_4c + 0x14) = 0xc;
              uVar9 = 0xc;
            }
          }
          local_ac = (double)CONCAT44(uVar9,uVar12);
          puStack_b0 = (undefined4 *)0x5cd15a;
          uVar4 = Cap20Grow_AlignUp();
          local_ac = (double)CONCAT44(uVar4,0x5cd162);
          VERT_Realloc0x14();
        }
        uVar12 = 0;
        do {
          pfVar16 = (float *)(*(int *)(iVar5 + 0x10) + (*(int *)(iVar5 + 0xc) + uVar12) * 0x14);
          if (pfVar16 != (float *)0x0) {
            pfVar15 = local_68;
            for (iVar10 = 5; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar16 = *pfVar15;
              pfVar15 = pfVar15 + 1;
              pfVar16 = pfVar16 + 1;
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 4);
        iVar10 = *(int *)(iVar5 + 0xc) + 4;
        *(int *)(iVar5 + 0xc) = iVar10;
        iVar5 = (iVar10 * 5 + -0x14) * 4;
        puVar6 = (undefined4 *)(*(int *)(local_4c + 0x10) + iVar5);
        if (*(char *)(local_18 + 0x5c) < '\0') {
          fVar1 = (float)puVar6[0xf];
          *puVar6 = puVar6[5];
          puVar6[1] = puVar6[0xb];
          puVar6[0xf] = (float)local_8 + fVar1;
          puVar6[10] = (float)local_8 + fVar1;
          fVar1 = (float)puVar6[0x10];
          puVar6[0x10] = local_48 + fVar1;
          puVar6[6] = local_48 + fVar1;
        }
        else {
          *puVar6 = puVar6[5];
          fVar1 = (float)puVar6[0xf];
          puVar6[0xf] = (float)local_8 + fVar1;
          puVar6[10] = (float)local_8 + fVar1;
          fVar1 = (float)puVar6[0x10];
          puVar6[0x10] = local_14 + fVar1;
          puVar6[6] = local_14 + fVar1;
          puVar6[1] = puVar6[0xb];
        }
        iVar5 = *(int *)(local_4c + 0x10) + iVar5;
        local_2c = *(float *)(local_1c + 0x60);
        local_28 = *(float *)(local_1c + 100);
        local_24 = *(float *)(local_1c + 0x68);
        local_20 = *(float *)(local_1c + 0x6c);
        fVar1 = local_20;
        if (*(char *)(local_18 + 0x5c) < '\0') {
          local_2c = local_2c + _DAT_00c2b9f8;
          local_28 = local_28 + _DAT_00c2b9fc;
          local_24 = local_24 + _DAT_00c2ba00;
          fVar1 = local_20 + _DAT_00c2ba04;
        }
        *(float *)(iVar5 + 0x48) = fVar1;
        *(float *)(iVar5 + 0x34) = fVar1;
        *(float *)(iVar5 + 0x38) = local_24;
        *(float *)(iVar5 + 0x10) = local_24;
        *(float *)(iVar5 + 0x4c) = local_2c;
        *(float *)(iVar5 + 0x24) = local_2c;
        *(float *)(iVar5 + 0x20) = local_28;
        *(float *)(iVar5 + 0xc) = local_28;
        local_8 = local_c;
        param_1 = local_18;
      }
      break;
    case 4:
      if (*param_7 != 2) {
        iVar5 = ((int)param_2 - local_44) + 2;
        param_7[10] = local_44 + -4;
        param_7[6] = local_44 + -4;
        *param_7 = 2;
        param_7[9] = iVar5;
        param_7[5] = iVar5;
        param_7[7] = (int)param_2 - local_44;
        local_ac = (double)CONCAT44(0x5ccdfd,(undefined4)local_ac);
        iVar5 = SStr_FindSubstrCmpN();
        if (iVar5 == 0) {
          param_7[8] = 0;
          param_7[2] = (int)((float)param_5 + local_38);
        }
        else {
          local_ac = 4.24827437614768e-314;
          iVar13 = iVar5 + 2;
          uStack_b4 = 0x5cce13;
          puStack_b0 = (undefined4 *)iVar13;
          iVar10 = SStr_CmpN();
          if (iVar10 == 0) {
            local_ac = 4.24832935774901e-314;
            puStack_b0 = (undefined4 *)(param_7[7] + -10);
            uStack_b4 = 0x5cce2a;
            iVar10 = SStr_CmpN();
            if (iVar10 == 0) {
              iVar13 = iVar5 + 4;
              param_7[7] = param_7[7] + -10;
            }
          }
          param_7[8] = iVar13 - param_7[7];
          param_7[2] = (int)((float)param_5 + local_38);
        }
      }
      break;
    case 5:
      if (*param_7 == 2) {
        param_7[4] = (int)((float)param_5 + local_38);
        piVar8 = aiStack_c4;
        piVar14 = param_7;
        for (iVar5 = 8; piVar14 = piVar14 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar8 = *piVar14;
          piVar8 = piVar8 + 1;
        }
        *param_7 = 0;
        GXUFONTHYPERLINKINFO_AppendSlot0x20();
        param_1 = local_18;
      }
    }
    cVar2 = *param_2;
  }
  param_7[4] = (int)((float)param_5 + local_38);
  return;
}

