
/* re-view.md: introduced as the function */

void __fastcall
FFX_QuadUvTransform(undefined4 *param_1,float *param_2,undefined4 param_3,int param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  uint uVar6;
  float *pfVar7;
  int local_8;
  
  thunk_GxPoolSlot_ResizeStoreDims(4);
  puVar5 = (undefined4 *)CGxDevice_CallVfuncA8();
  local_8 = 4;
  do {
    *puVar5 = *param_1;
    puVar5[1] = param_1[1];
    puVar5[2] = param_1[2];
    puVar5[3] = param_3;
    uVar6 = 0;
    pfVar7 = (float *)(puVar5 + 4);
    do {
      iVar1 = uVar6 * 8;
      uVar6 = uVar6 + 1;
      fVar2 = *(float *)(param_4 + -4 + uVar6 * 8);
      fVar3 = param_5[1];
      fVar4 = param_2[1];
      *pfVar7 = *(float *)(param_4 + iVar1) * *param_5 + *param_2;
      pfVar7[1] = fVar2 * fVar3 + fVar4;
      pfVar7 = pfVar7 + 2;
    } while (uVar6 < 4);
    param_1 = param_1 + 3;
    param_2 = param_2 + 2;
    puVar5 = puVar5 + 0xc;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  CGxDevice_VtableAcThenSetByte1c();
  thunk_CGxDevice_StoreDeclRecordsDirty(6);
  return;
}

