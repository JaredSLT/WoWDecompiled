
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GameObject_Transport_SampleOffset(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar15 = *(int *)(param_1 + 0x20);
  uVar13 = (uint)(*(int *)(*(int *)(param_1 + 4) + 0x278) + param_3) %
           *(uint *)(*(int *)(param_1 + 0x24) * 0x1c + -0x14 + iVar15);
  iVar11 = GameObject_Transport_NextKey();
  iVar14 = *(int *)(param_1 + 0x28) * 0x1c + iVar15;
  while( true ) {
    iVar15 = iVar11 * 0x1c + iVar15;
    if ((*(uint *)(iVar14 + 8) <= uVar13) && (uVar13 < *(uint *)(iVar15 + 8))) break;
    *(int *)(param_1 + 0x28) = iVar11;
    iVar11 = GameObject_Transport_NextKey();
    iVar15 = *(int *)(param_1 + 0x20);
    iVar14 = *(int *)(param_1 + 0x28) * 0x1c + iVar15;
  }
  fVar1 = (float)(uVar13 - *(int *)(iVar14 + 8)) /
          (float)(*(int *)(iVar15 + 8) - *(int *)(iVar14 + 8));
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(iVar14 + 0x18) != *(int *)(param_1 + 0x58))) {
    *(int *)(param_1 + 0x58) = *(int *)(iVar14 + 0x18);
    MapDef_QueueAnim(0);
  }
  iVar11 = *(int *)(*(int *)(param_1 + 4) + 0x110);
  pfVar12 = (float *)(iVar11 + 0x10);
  fVar2 = *(float *)(iVar11 + 0x10) + *(float *)(iVar11 + 0x10);
  fVar8 = *(float *)(iVar11 + 0x14) + *(float *)(iVar11 + 0x14);
  fVar4 = *(float *)(iVar11 + 0x18) + *(float *)(iVar11 + 0x18);
  fVar3 = fVar2 * *(float *)(iVar11 + 0x1c);
  fVar9 = fVar8 * *(float *)(iVar11 + 0x1c);
  fVar5 = fVar4 * *(float *)(iVar11 + 0x1c);
  fVar2 = fVar2 * *pfVar12;
  fVar10 = fVar8 * *(float *)(iVar11 + 0x14);
  fVar6 = fVar4 * *(float *)(iVar11 + 0x14);
  fVar7 = fVar4 * *(float *)(iVar11 + 0x18);
  C33Matrix_StoreNine(_DAT_007ff9d8 - (fVar7 + fVar10),fVar8 * *pfVar12 + fVar5,fVar4 * *pfVar12 - fVar9,
               fVar8 * *pfVar12 - fVar5,_DAT_007ff9d8 - (fVar7 + fVar2),fVar6 + fVar3,
               fVar4 * *pfVar12 + fVar9,fVar6 - fVar3,_DAT_007ff9d8 - (fVar10 + fVar2));
  fVar4 = _DAT_007ff9d8 - fVar1;
  fVar3 = fVar4 * *(float *)(iVar14 + 0xc) + fVar1 * *(float *)(iVar15 + 0xc);
  fVar2 = fVar4 * *(float *)(iVar14 + 0x10) + fVar1 * *(float *)(iVar15 + 0x10);
  fVar1 = fVar4 * *(float *)(iVar14 + 0x14) + fVar1 * *(float *)(iVar15 + 0x14);
  *param_2 = local_64 * fVar3 + local_58 * fVar2 + local_4c * fVar1;
  param_2[1] = local_60 * fVar3 + local_54 * fVar2 + local_48 * fVar1;
  param_2[2] = local_5c * fVar3 + local_50 * fVar2 + local_44 * fVar1;
  return;
}

