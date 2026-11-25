
undefined4 __fastcall MapObjSlots_CollectBoundTrisIfAabb(int *param_1,float *param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float local_28 [4];
  float local_18;
  float local_14;
  int *local_10;
  float *local_c;
  uint local_8;
  
  if ((param_4 & 0xf0000f) != 0) {
    local_8 = param_1[2];
    local_10 = param_1;
    local_c = param_2;
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    while ((uVar4 = local_8, (local_8 & 1) == 0 && (local_8 != 0))) {
      iVar1 = *(int *)(local_8 + 4);
      if (((*(ushort *)(iVar1 + 0xc) & 0x100) == 0) &&
         ((*(int *)(iVar1 + 0x8c) != DAT_00c89f20 && (*(int *)(iVar1 + 0x88) != 0)))) {
        if (*(int *)(iVar1 + 0x180) == 0 && *(int *)(iVar1 + 0x184) == 0) {
          uVar2 = param_4 & 0xf;
        }
        else {
          uVar2 = param_4 & 0xf00000;
        }
        if (uVar2 != 0) {
          if (-1 < (char)*(ushort *)(iVar1 + 0xc)) {
            return 0;
          }
          pfVar5 = (float *)(iVar1 + 0x14c);
          pfVar6 = local_28;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar6 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            pfVar6 = pfVar6 + 1;
          }
          if ((((local_28[0] < local_c[3] != (local_28[0] == local_c[3])) &&
               (local_28[1] < local_c[4] != (local_28[1] == local_c[4]))) &&
              (local_28[2] < local_c[5] != (local_28[2] == local_c[5]))) &&
             (((*local_c <= local_28[3] && (local_c[1] <= local_18)) && (local_c[2] <= local_14))))
          {
            CollectBoundTris_Stamp180184(param_3);
            uVar4 = local_8;
          }
          *(int *)(iVar1 + 0x8c) = DAT_00c89f20;
        }
      }
      local_8 = *(uint *)(*local_10 + 4 + uVar4);
    }
  }
  return 1;
}

