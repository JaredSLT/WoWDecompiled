
void __fastcall CGxShaderParam_list_destroy(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_00809ea8;
  while ((uVar2 = param_1[0x10], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CGxShaderParam_DrainFourChains();
    SMem3_FreeLockedAlways1(uVar2,s___AVCGxShaderParam___0085b0c0,0xfffffffe,0);
  }
  while ((uVar2 = param_1[0x13], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CGxShaderParam_DrainFourChains();
    SMem3_FreeLockedAlways1(uVar2,s___AVCGxShaderParam___0085b0c0,0xfffffffe,0);
  }
  if (param_1[0x17] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x17],s__E_00854040,0xfffffffe,0);
  }
  piVar1 = param_1 + 0x12;
  while (((param_1[0x13] & 1) == 0 && (param_1[0x13] != 0))) {
    CGxShaderParam_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x13];
    *piVar1 = 0;
    param_1[0x13] = 0;
  }
  piVar1 = param_1 + 0xf;
  while (((param_1[0x10] & 1) == 0 && (param_1[0x10] != 0))) {
    CGxShaderParam_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x10];
    *piVar1 = 0;
    param_1[0x10] = 0;
  }
  if (param_1[6] != 0) {
    SMem3_FreeLockedAlways1(param_1[6],s__________Storm_h_stpl_h_00832b00,0x8b3,0);
  }
  CGxShaderList_UnlinkOne();
  piVar1 = param_1 + 2;
  if (param_1[2] != 0) {
    piVar3 = (int *)CGxShader_NewAndLink_ResolvePrev(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[3];
    *piVar1 = 0;
    param_1[3] = 0;
  }
  return;
}

