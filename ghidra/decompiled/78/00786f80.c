
void __fastcall CSimpleScrollFrame_UnionShownChildRects(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  iVar2 = CLayoutFrame_CopyCachedRect(&local_14);
  if (iVar2 != 0) {
    fVar1 = local_10;
    if (param_2[1] <= local_10) {
      fVar1 = param_2[1];
    }
    param_2[1] = fVar1;
    fVar1 = local_8;
    if (local_8 <= param_2[3]) {
      fVar1 = param_2[3];
    }
    param_2[3] = fVar1;
    fVar1 = local_14;
    if (*param_2 <= local_14) {
      fVar1 = *param_2;
    }
    *param_2 = fVar1;
    fVar1 = local_c;
    if (local_c <= param_2[2]) {
      fVar1 = param_2[2];
    }
    param_2[2] = fVar1;
  }
  uVar3 = *(uint *)(param_1 + 0x1b8);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  do {
    while( true ) {
      if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
        uVar3 = *(uint *)(param_1 + 0x300);
        if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
          uVar3 = 0;
        }
        for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
          if (*(int *)(*(int *)(uVar3 + 8) + 0xd0) != 0) {
            CSimpleScrollFrame_UnionShownChildRects();
          }
        }
        return;
      }
      if ((*(int *)(*(int *)(uVar3 + 8) + 0xc4) != 0) &&
         (iVar2 = CLayoutFrame_CopyCachedRect(&local_14), iVar2 != 0)) break;
LAB_007870bb:
      uVar3 = *(uint *)(uVar3 + 4);
    }
    fVar1 = local_10;
    if (param_2[1] <= local_10) {
      fVar1 = param_2[1];
    }
    param_2[1] = fVar1;
    fVar1 = local_8;
    if (local_8 <= param_2[3]) {
      fVar1 = param_2[3];
    }
    param_2[3] = fVar1;
    fVar1 = local_14;
    if (*param_2 <= local_14) {
      fVar1 = *param_2;
    }
    *param_2 = fVar1;
    if (local_c <= param_2[2]) {
      param_2[2] = param_2[2];
      goto LAB_007870bb;
    }
    param_2[2] = local_c;
    uVar3 = *(uint *)(uVar3 + 4);
  } while( true );
}

