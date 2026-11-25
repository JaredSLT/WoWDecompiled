
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Map_LoadAdtTile(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined1 local_110 [256];
  uint local_10;
  int local_c;
  int local_8;
  
  SStr_PrintfVaStack(local_110,0x100,s___s__s__d__d_adt_0086c367 + 1,&DAT_00c91f78,&DAT_00c961a0,param_1,
               param_2);
  local_c = param_2 * 0x40 + param_1;
  (&DAT_00c89f50)[local_c * 2] = (&DAT_00c89f50)[local_c * 2] | 2;
  iVar3 = ListAlloc_CtorSize257ThenRelink();
  iVar4 = MapObj_AllocNodeInc0eLink1c();
  if (iVar4 == 0) {
    piVar6 = (int *)&DAT_00c96084;
  }
  else {
    piVar6 = (int *)(DAT_00c96080 + iVar4);
  }
  if (*piVar6 != 0) {
    local_10 = piVar6[1];
    if (((local_10 & 1) == 0) && (local_10 != 0)) {
      piVar5 = (int *)((int)piVar6 + (local_10 - *(int *)(*piVar6 + 4)));
    }
    else {
      piVar5 = (int *)(local_10 & 0xfffffffe);
    }
    *piVar5 = *piVar6;
    *(int *)(*piVar6 + 4) = piVar6[1];
    *piVar6 = 0;
    piVar6[1] = 0;
  }
  *piVar6 = (int)DAT_00c96084;
  piVar6[1] = *(int *)((int)DAT_00c96084 + 4);
  *(int *)((int)DAT_00c96084 + 4) = iVar4;
  DAT_00c96084 = piVar6;
  *(int *)(iVar3 + 0x88) = param_1;
  param_1 = param_1 << 4;
  *(int *)(iVar3 + 0x8c) = param_2;
  local_8 = param_2 << 4;
  fVar1 = (float)param_1 * _DAT_008105b0 + _DAT_007ffab4;
  *(int *)(iVar3 + 0x98) = local_c;
  fVar2 = (float)local_8 * _DAT_008105b0;
  *(undefined2 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x9c) = 0;
  fVar2 = fVar2 + _DAT_007ffab4;
  *(int *)(iVar3 + 0x90) = param_1;
  *(int *)(iVar3 + 0x94) = local_8;
  *(float *)(iVar3 + 0x7c) = fVar2;
  *(float *)(iVar3 + 0x80) = fVar1;
  local_c = param_1;
  CMap_BindFileOrQueueAsync(local_110);
  return;
}

