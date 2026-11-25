
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Scale6VertsByField14Store4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  
  puVar6 = param_3;
  if ((DAT_00ce8c30 & 1) == 0) {
    DAT_00ce8c30 = DAT_00ce8c30 | 1;
    DAT_00ce8be8 = 0;
    DAT_00ce8bec = 0xbf000000;
    DAT_00ce8bf0 = 0x3f000000;
    DAT_00ce8bf4 = 0;
    DAT_00ce8bf8 = 0x3f000000;
    DAT_00ce8bfc = 0x3f000000;
    _DAT_00ce8c00 = 0;
    _DAT_00ce8c04 = 0xbf000000;
    _DAT_00ce8c08 = 0xbf000000;
    _DAT_00ce8c0c = 0;
    _DAT_00ce8c10 = 0x3f000000;
    _DAT_00ce8c14 = 0xbf000000;
    _DAT_00ce8c18 = 0;
    _DAT_00ce8c1c = 0xbf000000;
    _DAT_00ce8c20 = 0x42c60000;
    _DAT_00ce8c24 = 0;
    _DAT_00ce8c28 = 0x3f000000;
    _DAT_00ce8c2c = 0x42c60000;
    Crt_AtexitMapOnexitResult(RetOnly_406);
  }
  if ((DAT_00ce8c30 & 2) == 0) {
    DAT_00ce8c30 = DAT_00ce8c30 | 2;
    _DAT_00ce8bb8 = 0;
    _DAT_00ce8bbc = 0;
    _DAT_00ce8bc0 = 0x3f800000;
    _DAT_00ce8bc4 = 0;
    _DAT_00ce8bc8 = 0;
    _DAT_00ce8bcc = 0x3f800000;
    _DAT_00ce8bd0 = 0x3f800000;
    _DAT_00ce8bd4 = 0x3f800000;
    _DAT_00ce8bd8 = 0;
    _DAT_00ce8bdc = 0x42c60000;
    _DAT_00ce8be0 = 0x3f800000;
    _DAT_00ce8be4 = 0x42c60000;
    Crt_AtexitMapOnexitResult(RetOnly_405);
  }
  iVar4 = -(int)param_3;
  param_3 = (undefined4 *)0x6;
  pfVar5 = (float *)&DAT_00ce8bf0;
  do {
    fVar1 = *(float *)(param_1 + 0x14);
    pfVar8 = (float *)(param_2 + -0xce8bf0 + (int)pfVar5);
    puVar7 = puVar6 + 2;
    fVar2 = pfVar5[-1];
    fVar3 = *pfVar5;
    *pfVar8 = fVar1 * pfVar5[-2];
    pfVar8[1] = fVar1 * fVar2;
    pfVar8[2] = fVar1 * fVar3;
    *puVar6 = *(undefined4 *)((int)&DAT_00ce8bb0 + iVar4 + (int)puVar7);
    puVar6[1] = *(undefined4 *)((int)&DAT_00ce8bb4 + iVar4 + (int)puVar7);
    *param_4 = *(undefined4 *)(param_1 + 0xc);
    param_3 = (undefined4 *)((int)param_3 + -1);
    pfVar5 = pfVar5 + 3;
    puVar6 = puVar7;
    param_4 = param_4 + 1;
  } while (param_3 != (undefined4 *)0x0);
  *param_6 = 4;
  *param_5 = DAT_0086f410;
  param_5[1] = DAT_0086f414;
  *param_7 = 4;
  return;
}

