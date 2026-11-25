
undefined4 * __thiscall
IOAlignUnit_Construct(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            undefined1 param_6,char param_7,int param_8,uint param_9,int param_10,
            undefined4 param_11)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  param_1[1] = param_11;
  *(undefined1 *)(param_1 + 7) = param_6;
  param_1[2] = 1;
  param_1[6] = param_4;
  *(char *)((int)param_1 + 0x1d) = param_7;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0080fdbc;
  param_1[8] = param_9;
  param_1[9] = param_10;
  if (param_7 == '\0') {
    uVar5 = __alldiv((param_4 - 1U) + param_9,param_10 + (uint)CARRY4(param_4 - 1U,param_9),param_4,
                     0);
    uVar5 = __allmul(uVar5,param_4,0);
    *(undefined8 *)(param_1 + 8) = uVar5;
  }
  uVar5 = __allrem(param_2,param_3,param_4,0);
  *(undefined8 *)(param_1 + 4) = uVar5;
  iVar2 = SMem3_AllocThenZeroIfFlag8(param_4 * param_5 + -1 + param_8,s_E__build_buildWoW_Storm_Source_I_00867834,
                       0x50,8);
  param_1[0xe] = iVar2 + -1 + param_8 & ~(param_8 - 1U);
  param_1[0xf] = iVar2;
  if (((uint)param_1[0xb] < param_5) && ((uint)param_1[10] < param_5)) {
    iVar2 = param_1[0xd];
    if (iVar2 == 0) {
      iVar2 = IOAlignUnit_ClampPow2Cap16(param_5);
    }
    uVar3 = IOAlignUnit_AlignUp(param_5,iVar2);
    IOAlignUnit_ResizeCacheEntries(uVar3);
  }
  param_1[0xb] = param_5;
  if (param_5 != 0) {
    iVar2 = 0;
    iVar4 = 0;
    _param_6 = param_5;
    do {
      iVar1 = param_1[0xc];
      *(undefined4 *)(iVar2 + iVar1) = 0xffffffff;
      *(undefined4 *)(iVar2 + 4 + iVar1) = 0xffffffff;
      *(int *)(iVar2 + 0xc + param_1[0xc]) = param_1[0xe] + iVar4;
      *(undefined1 *)(iVar2 + 8 + param_1[0xc]) = 0;
      iVar4 = iVar4 + param_4;
      iVar2 = iVar2 + 0x10;
      _param_6 = _param_6 - 1;
    } while (_param_6 != 0);
  }
  return param_1;
}

