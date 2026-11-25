
undefined1 __thiscall Collide_RayStore_UnlessFlag48(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 local_28 [12];
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_10 [4];
  float local_c;
  undefined1 local_5;
  
  if ((*(byte *)(param_1 + 0x10) & 0x48) != 0) {
    return 1;
  }
  local_5 = 0;
  DAT_00c63258 = 0;
  DAT_00c5a474 = 0;
  DAT_00c63260 = 0;
  DAT_00c7b378 = 0;
  DAT_00c63190 = 0;
  local_c = 1.0;
  cVar2 = Wmo_RayQueryPushBatch(local_10,param_2,&local_c,0,0,8);
  fVar1 = local_c;
  if (cVar2 != '\0') {
    C3Vector_StoreXYZ(param_2[3] - *param_2,param_2[4] - param_2[1],param_2[5] - param_2[2]);
    C3Vector_StoreXYZ(local_1c * fVar1 + *param_2,local_18 * fVar1 + param_2[1],
                 local_14 * fVar1 + param_2[2]);
    uVar3 = WmoTri_BlendVertexColorBary(local_28,*DAT_00c62560,param_3,param_4);
    return uVar3;
  }
  return local_5;
}

