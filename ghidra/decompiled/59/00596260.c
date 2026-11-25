
undefined4 * CGxShader_NewAndLink(int *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(param_2 + 100,s___AVCGxShader___0085b070,0xfffffffe,param_3 | 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
    piVar4 = param_1 + 1;
  }
  else {
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    CGxShader_NewAndLink_InitCircLink();
    puVar3 = puVar1 + 0xf;
    *puVar3 = puVar3;
    puVar1[0xe] = 0x98;
    puVar1[0x10] = (uint)puVar3 | 1;
    CGxShader_NewAndLink_InitCircLink();
    puVar1[0x11] = 0x98;
    CGxShader_NewAndLink_InitLinkAt4();
    CGxDevice_Construct_ZeroFour();
    *puVar1 = &PTR_FUN_00809ea8;
    piVar4 = (int *)(*param_1 + (int)puVar1);
  }
  if (*piVar4 != 0) {
    piVar2 = (int *)CGxShader_NewAndLink_ResolvePrev(0xffffffff);
    *piVar2 = *piVar4;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)(param_1 + 1);
  piVar4[1] = param_1[2];
  puVar3 = (undefined4 *)CGxShader_NewAndLink_ResolvePrev(*param_1);
  *puVar3 = piVar4;
  param_1[2] = (int)puVar1;
  return puVar1;
}

