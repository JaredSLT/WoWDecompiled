
void __thiscall GxIndex_WritePow2Strips_Step2And5(uint *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined2 local_10;
  undefined2 local_8;
  
  uVar3 = 1 << (param_2 & 0x1f);
  iVar2 = uVar3 * 2 + -2;
  iVar1 = uVar3 + 1;
  iVar4 = uVar3 - 2;
  iVar8 = iVar2 - (uVar3 >> 1);
  iVar11 = (uVar3 + 3 + iVar4) * iVar4;
  iVar9 = iVar8 + 5;
  uVar10 = iVar11 + (iVar8 + 10 + iVar2) * 4;
  if ((param_1[1] < uVar10) && (*param_1 < uVar10)) {
    uVar5 = param_1[3];
    if (uVar5 == 0) {
      uVar5 = Pow2_HighestBitUnder128ElseStoreC(uVar10);
    }
    uVar6 = CGxDevice_AlignCount(uVar10,uVar5);
    UshortBuf_SetCapacityCopy2(uVar6);
  }
  param_1[1] = uVar10;
  uVar10 = 0;
  puVar7 = (undefined2 *)((int)param_1 + 0x12);
  _param_2 = 4;
  do {
    iVar8 = uVar3 * 2 + 3;
    puVar7[-1] = (short)uVar10;
    *puVar7 = (short)iVar8;
    uVar10 = uVar10 + iVar8;
    puVar7 = puVar7 + 2;
    _param_2 = _param_2 + -1;
  } while (_param_2 != 0);
  Write_param6_strip_step2_half_param1(iVar2,0,1,uVar3 + 2,1,param_1[2] + (uint)(ushort)param_1[4] * 2);
  Write_param6_strip_step2_half_param1(iVar2,uVar3,iVar1,uVar3 + iVar1,iVar1,param_1[2] + (uint)(ushort)param_1[5] * 2);
  Write_param6_strip_step2_half_param1(iVar2,iVar1 * 3 + 1,1,iVar1 * 4,1,param_1[2] + (uint)(ushort)param_1[6] * 2);
  Write_param6_strip_step2_half_param1(iVar2,0,iVar1,uVar3 + 2,iVar1,param_1[2] + (uint)(ushort)param_1[7] * 2);
  puVar7 = (undefined2 *)((int)param_1 + 0x22);
  iVar8 = 4;
  _param_2 = uVar10;
  do {
    puVar7[-1] = _param_2;
    local_8 = (undefined2)iVar9;
    *puVar7 = local_8;
    _param_2 = _param_2 + iVar9;
    puVar7 = puVar7 + 2;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  Write_param6_strip_step5_param3_times2(iVar2,0,1,uVar3 + 2,1,param_1[2] + (uint)(ushort)param_1[8] * 2);
  Write_param6_strip_step5_param3_times2(iVar2,uVar3,iVar1,uVar3 + iVar1,iVar1,param_1[2] + (uint)(ushort)param_1[9] * 2);
  Write_param6_strip_step5_param3_times2(iVar2,iVar1 * 3 + 1,1,iVar1 * 4,1,param_1[2] + (uint)(ushort)param_1[10] * 2);
  Write_param6_strip_step5_param3_times2(iVar2,0,iVar1,uVar3 + 2,iVar1,param_1[2] + (uint)(ushort)param_1[0xb] * 2);
  local_10 = (undefined2)iVar11;
  *(short *)(param_1 + 0xc) = (short)_param_2;
  *(undefined2 *)((int)param_1 + 0x32) = local_10;
  WriteUshort_HalfRows_Flags10_Then01(iVar4,iVar1,param_1[2] + (_param_2 & 0xffff) * 2);
  return;
}

