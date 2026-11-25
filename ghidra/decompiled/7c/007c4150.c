
bool __fastcall Tri_DropDominantAxis_PointInTri2d(float *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (ABS(*param_1) <= ABS(param_1[1])) {
    if (ABS(param_1[1]) < ABS(param_1[2])) goto LAB_007c4197;
    iVar1 = 0;
  }
  else {
    if (ABS(*param_1) <= ABS(param_1[2])) {
LAB_007c4197:
      iVar1 = 0;
      iVar2 = 1;
      goto LAB_007c41a7;
    }
    iVar1 = 1;
  }
  iVar2 = 2;
LAB_007c41a7:
  local_24 = param_1[iVar1 + 4];
  local_20 = param_1[iVar2 + 4];
  local_34 = param_1[iVar1 + 7];
  local_30 = param_1[iVar2 + 7];
  local_2c = param_1[iVar1 + 10];
  local_28 = param_1[iVar2 + 10];
  local_c = *(undefined4 *)(param_2 + 0x10 + iVar1 * 4);
  local_8 = *(undefined4 *)(param_2 + 0x10 + iVar2 * 4);
  local_1c = *(undefined4 *)(param_2 + 0x1c + iVar1 * 4);
  local_18 = *(undefined4 *)(param_2 + 0x1c + iVar2 * 4);
  local_14 = *(undefined4 *)(param_2 + 0x28 + iVar1 * 4);
  local_10 = *(undefined4 *)(param_2 + 0x28 + iVar2 * 4);
  iVar1 = TriEdges_AnyStrictOverlap2d(&local_c,&local_1c,&local_14);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = TriEdges_AnyStrictOverlap2d(&local_c,&local_1c,&local_14);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = TriEdges_AnyStrictOverlap2d(&local_c,&local_1c,&local_14);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = PointInTri2d_SameSide_00802970(&local_1c,&local_14);
  if (iVar1 != 0) {
    return true;
  }
  iVar1 = PointInTri2d_SameSide_00802970(&local_34,&local_2c);
  return iVar1 != 0;
}

