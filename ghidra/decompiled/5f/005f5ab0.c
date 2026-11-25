
undefined4 * __thiscall GameObject_Transport_Construct(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 local_2c [24];
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  GameObject_Type14_Construct(param_2);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  GameObject_Transport_InitListSentinel();
  param_1[5] = 8;
  GameObject_Transport_InitListSentinel();
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0xd0;
  *param_1 = &PTR_FUN_0080ba58;
  iVar3 = GameObject_Transport_FindAnim(param_2);
  if (iVar3 != -1) {
    if ((iVar3 < 0) || (DAT_00c0d658 <= iVar3)) {
      iVar6 = 0;
    }
    else {
      iVar6 = iVar3 * 0x1c + DAT_00c0d654;
    }
    param_1[8] = iVar6;
    param_1[9] = 1;
    iVar6 = DAT_00c0d658;
    iVar3 = iVar3 + 1;
    local_8 = DAT_00c0d658;
    if (iVar3 < DAT_00c0d658) {
      iVar7 = iVar3 * 0x1c;
      do {
        if ((iVar7 < 0) || (DAT_00c0d658 <= iVar3)) {
          iVar8 = 0;
        }
        else {
          iVar8 = DAT_00c0d654 + iVar7;
        }
        if (*(int *)(iVar8 + 4) != *(int *)(*(int *)(param_2 + 8) + 0xc)) break;
        iVar3 = iVar3 + 1;
        iVar7 = iVar7 + 0x1c;
        param_1[9] = param_1[9] + 1;
      } while (iVar3 < iVar6);
    }
    iVar3 = *(int *)(param_2 + 0x110);
    local_14 = *(float *)(iVar3 + 0x24);
    local_10 = *(float *)(iVar3 + 0x28);
    local_c = *(float *)(iVar3 + 0x2c);
    uVar4 = thunk_ServerLink_TruncTickOrTsc();
    pfVar5 = (float *)GameObject_Transport_SampleOffset(local_2c,uVar4);
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[2];
    param_1[0xb] = local_14 + *pfVar5;
    param_1[0xc] = local_10 + fVar1;
    param_1[0xd] = local_c + fVar2;
  }
  return param_1;
}

