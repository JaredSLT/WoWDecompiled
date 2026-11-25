
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall
WEntity_InitMissile(undefined4 param_1,float *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_c;
  
  iVar4 = WEntity_AllocZeroFieldsLinkByArg();
  *(undefined4 *)(iVar4 + 0xb4) = 0;
  *(undefined4 *)(iVar4 + 0xd8) = 0;
  *(undefined2 *)(iVar4 + 0xc) = 0;
  *(uint *)(iVar4 + 0x90) = *(uint *)(iVar4 + 0x90) & 0xfffff2c2 | 0x200;
  *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x8000;
  uVar5 = TheTruncateItCalls();
  uVar6 = TheTruncateItCalls(uVar5);
  uVar7 = TheTruncateItCalls(uVar6);
  ColorTable_PackFourBytes(0xff,uVar7,uVar6,uVar5);
  *(undefined4 *)(iVar4 + 0xf4) = local_c;
  *(undefined4 *)(iVar4 + 0x9c) = local_c;
  *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x100;
  *(undefined4 *)(iVar4 + 200) = param_5;
  *(undefined4 *)(iVar4 + 0xc0) = param_5;
  *(undefined4 *)(iVar4 + 0x88) = param_1;
  *(undefined2 *)(iVar4 + 0xc) = 1;
  *(undefined4 *)(iVar4 + 0xc4) = 0;
  fVar1 = param_2[0xd];
  fVar2 = param_2[0xe];
  *(float *)(iVar4 + 0x5c) = param_2[0xc];
  *(float *)(iVar4 + 0x60) = fVar1;
  *(float *)(iVar4 + 100) = fVar2;
  *(undefined4 *)(iVar4 + 0x68) = 0;
  *(float *)(iVar4 + 0xa8) = *(float *)(iVar4 + 0x5c);
  *(undefined4 *)(iVar4 + 0xac) = *(undefined4 *)(iVar4 + 0x60);
  *(undefined4 *)(iVar4 + 0xb0) = *(undefined4 *)(iVar4 + 100);
  *(undefined4 *)(iVar4 + 0xa4) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0xf8) = 0x3f800000;
  uVar8 = TheTruncateItCalls();
  bVar3 = TheTruncateItCalls();
  uVar9 = TheTruncateItCalls();
  uVar8 = ((uVar8 & 0xff | 0xffffff00) << 8 | (uint)bVar3) << 8 | uVar9 & 0xff;
  *(uint *)(iVar4 + 0xf4) = uVar8;
  *(uint *)(iVar4 + 0x9c) = uVar8;
  *(float *)(iVar4 + 0x30) =
       SQRT(param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2);
  *(float *)(iVar4 + 0x24) = param_2[0xc];
  *(float *)(iVar4 + 0x28) = param_2[0xd];
  *(float *)(iVar4 + 0x2c) = param_2[0xe];
  CMapObj_Unlink20ThenPickOrRay();
  if (*(int *)(iVar4 + 0x88) != 0) {
    WEntity_StorePair3bc(Light_AccumDayNightOrObject,iVar4);
    CModelRecord_IncRef();
  }
  *(undefined4 *)(iVar4 + 0xb4) = param_3;
  *(undefined4 *)(iVar4 + 0xb8) = param_4;
  return iVar4;
}

