
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall M2Cull_OffBc_Sentinel_c7cb48(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  uint local_8;
  
  local_8 = *(uint *)(param_1 + 0xbc);
  if (((local_8 & 1) != 0) || (local_8 == 0)) {
    local_8 = 0;
  }
  for (; ((local_8 & 1) == 0 && (local_8 != 0));
      local_8 = *(uint *)(*(int *)(param_1 + 0xb4) + local_8 + 4)) {
    iVar1 = *(int *)(local_8 + 4);
    if ((((*(byte *)(iVar1 + 0x90) & 1) == 0) || ((*(byte *)(param_2 + 0x10) & 8) == 0)) &&
       (*(int *)(iVar1 + 0x94) != 0)) {
      *(float *)(iVar1 + 0x78) =
           (_DAT_00c7bcb0 * *(float *)(iVar1 + 0x5c) +
            _DAT_00c7bcb8 * *(float *)(iVar1 + 100) + _DAT_00c7bcb4 * *(float *)(iVar1 + 0x60) +
           _DAT_00c7bcbc) - *(float *)(iVar1 + 0x68);
      iVar3 = SixPlane_DotBelowNegW_ReturnEq0(*(undefined4 *)(iVar1 + 0x68));
      if ((iVar3 == 0) && (iVar3 = HorizonFan_TestSpan(*(undefined4 *)(iVar1 + 0x68)), iVar3 == 0)) {
        piVar4 = (int *)(iVar1 + 0xfc);
        *(uint *)(iVar1 + 0x94) = *(uint *)(iVar1 + 0x94) & 0xfffffffe;
        iVar3 = *piVar4;
        if (iVar3 != 0) {
          uVar2 = *(uint *)(iVar1 + 0x100);
          if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
            piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
          }
          else {
            piVar5 = (int *)(uVar2 & 0xfffffffe);
          }
          *piVar5 = iVar3;
          *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0x100);
          *piVar4 = 0;
          *(undefined4 *)(iVar1 + 0x100) = 0;
        }
        piVar4 = (int *)(DAT_00c7cb08 + iVar1);
        if (*piVar4 != 0) {
          SpliceOut_ZeroLinkPair();
        }
        *piVar4 = (int)DAT_00c7cb0c;
        piVar4[1] = DAT_00c7cb0c[1];
        DAT_00c7cb0c[1] = iVar1;
        DAT_00c7cb0c = piVar4;
      }
      else {
        piVar4 = (int *)(iVar1 + 0xfc);
        if (*(int *)(iVar1 + 0xfc) != 0) {
          piVar5 = (int *)RelLinkNext_OffFc(0xffffffff);
          *piVar5 = *piVar4;
          *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0x100);
          *piVar4 = 0;
          *(undefined4 *)(iVar1 + 0x100) = 0;
        }
        piVar4 = (int *)TSExplicitList_LinkAt_OrSentinel_DAT_00c7cb48(iVar1);
        if (*piVar4 != 0) {
          SpliceOut_ZeroLinkPair();
        }
        *piVar4 = (int)DAT_00c7cb48;
        piVar4[1] = DAT_00c7cb48[1];
        DAT_00c7cb48[1] = iVar1;
        DAT_00c7cb48 = piVar4;
        if (*(int *)(iVar1 + 0x88) != 0) {
          C3Vector_StoreXYZ(*(float *)(iVar1 + 0x5c) - DAT_00c7cf20,
                       *(float *)(iVar1 + 0x60) - DAT_00c7cf24,
                       *(float *)(iVar1 + 100) - DAT_00c7cf28);
          fVar6 = (float10)Code_d94108d9();
          M2Model_LinkOrUnlinkAt44(fVar6 < (float10)_DAT_00810178);
        }
      }
    }
  }
  return;
}

