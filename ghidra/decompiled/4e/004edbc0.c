
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall MinimapFrame_Construct(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  
  CSimpleFrame_Construct(param_2);
  param_1[0xcf] = 0xc61c4000;
  *param_1 = &PTR_FUN_00807a80;
  param_1[9] = &PTR_FUN_00807a50;
  param_1[0xd0] = 0;
  puVar1 = param_1 + 9;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  piVar5 = param_1 + 200;
  *piVar5 = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xce] = 0;
  if (DAT_00bdcbb8 == (undefined4 *)0x0) {
    DAT_00bdcbb8 = param_1;
  }
  CSimpleFrame_EnableInputBit(2,0xffffffff);
  fVar6 = (float10)scaleY(0x3f800000);
  fVar6 = fVar6 * (float10)_DAT_0080655c;
  DAT_00bc8200 = 0;
  _DAT_00bc7658 = (float)((float10)_DAT_00807a4c * fVar6);
  DAT_00bc820c = 0;
  _DAT_00bc8218 = 0;
  _DAT_00bc82a8 = (float)((float10)_DAT_00807a48 * fVar6);
  _DAT_00bc8224 = 0;
  DAT_00bc7970 = (float)(fVar6 * (float10)_DAT_00807a44);
  _DAT_00bc762c = _DAT_00bc7658 * _DAT_007ffa24;
  _DAT_00bc7630 = _DAT_00bc82a8 * _DAT_007ffa24;
  _DAT_00bc8274 = DAT_00bc7970 * _DAT_007ffa24;
  DAT_00bc81f8 = -_DAT_00bc762c;
  DAT_00bc8230 = -_DAT_00bc7630;
  DAT_00bc8238 = 0;
  DAT_00bc8244 = 0;
  _DAT_00bc8250 = 0;
  _DAT_00bc825c = 0;
  DAT_00bc81fc = DAT_00bc81f8;
  DAT_00bc8204 = _DAT_00bc762c;
  DAT_00bc8208 = DAT_00bc81f8;
  _DAT_00bc8210 = DAT_00bc81f8;
  _DAT_00bc8214 = _DAT_00bc762c;
  _DAT_00bc821c = _DAT_00bc762c;
  _DAT_00bc8220 = _DAT_00bc762c;
  DAT_00bc8234 = DAT_00bc8230;
  DAT_00bc823c = _DAT_00bc7630;
  DAT_00bc8240 = DAT_00bc8230;
  _DAT_00bc8248 = DAT_00bc8230;
  _DAT_00bc824c = _DAT_00bc7630;
  _DAT_00bc8254 = _DAT_00bc7630;
  _DAT_00bc8258 = _DAT_00bc7630;
  param_1[0xcd] = param_1[0x31] + 3;
  param_2 = 5;
  do {
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_E__build_buildWoW_WoW_Source_Ui__0084c668,0x590,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = Vtable81c608_CtorResetLightWhite(param_1);
    }
    *piVar5 = iVar3;
    CLayoutFrame_SetPoint(4,puVar1,4,0,0,1);
    (**(code **)(*(int *)(*piVar5 + 0x24) + 0x14))(DAT_00bc7970);
    (**(code **)(*(int *)(*piVar5 + 0x24) + 0x18))(DAT_00bc7970);
    *(undefined4 *)(*piVar5 + 0x3a0) = _DAT_00807a28;
    piVar2 = (int *)*piVar5;
    piVar2[0x34] = 0;
    (**(code **)(*piVar2 + 0x84))();
    CSimpleFrame_SetLevelC4(param_1[0xcd] + -1,0);
    piVar5 = piVar5 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  piVar5 = param_1 + 0xc5;
  param_2 = 3;
  do {
    iVar3 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_E__build_buildWoW_WoW_Source_Ui__0084c668,0x59e,0);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = Vtable81c608_CtorResetLightWhite(param_1);
    }
    *piVar5 = iVar3;
    CLayoutFrame_SetPoint(4,puVar1,4,0,0,1);
    (**(code **)(*(int *)(*piVar5 + 0x24) + 0x14))(DAT_00bc7970);
    (**(code **)(*(int *)(*piVar5 + 0x24) + 0x18))(DAT_00bc7970);
    *(undefined4 *)(*piVar5 + 0x3a0) = _DAT_00807a28;
    piVar2 = (int *)*piVar5;
    piVar2[0x34] = 0;
    (**(code **)(*piVar2 + 0x84))();
    piVar5 = piVar5 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_E__build_buildWoW_WoW_Source_Ui__0084c668,0x5aa,0);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = Vtable81c608_CtorResetLightWhite(param_1);
  }
  param_1[0xce] = uVar4;
  CLayoutFrame_SetPoint(4,puVar1,4,0x3a83126f,0x3a83126f,1);
  fVar6 = (float10)scaleY(0x3f800000);
  *(float *)(param_1[0xce] + 0x3a0) = (float)(fVar6 * (float10)_DAT_0080655c);
  return param_1;
}

