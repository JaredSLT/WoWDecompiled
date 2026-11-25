
void __fastcall Entity_Clear120StoreHitIfNot0f(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined1 local_c [4];
  int local_8;
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffedf;
  iVar8 = Collide_FirstFlag10RecordIfEnabled(&local_8,local_14,&local_10,local_c);
  if (iVar8 != 0) {
    TransformOfAPoint(local_8 + 0xd4);
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    cVar7 = Liquid_BilerpHeightIfTypeNotF(&local_38,(int *)(param_1 + 0xf0),&local_10,&local_20);
    if ((cVar7 != '\0') && (*(int *)(param_1 + 0xf0) != 0xf)) {
      local_2c = local_38;
      local_28 = local_34;
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x20;
      local_24 = local_10;
      TransformOfAPoint((float *)(local_8 + 0x94));
      *(undefined4 *)(param_1 + 0x98) = local_3c;
      fVar1 = *(float *)(local_8 + 0xb8);
      fVar2 = *(float *)(local_8 + 0xa8);
      fVar3 = *(float *)(local_8 + 0x98);
      fVar4 = *(float *)(local_8 + 0xbc);
      fVar5 = *(float *)(local_8 + 0xac);
      fVar6 = *(float *)(local_8 + 0x9c);
      *(float *)(param_1 + 0xe4) =
           local_20 * *(float *)(local_8 + 0x94) +
           local_1c * *(float *)(local_8 + 0xa4) + local_18 * *(float *)(local_8 + 0xb4);
      *(float *)(param_1 + 0xe8) = local_20 * fVar3 + local_1c * fVar2 + local_18 * fVar1;
      *(float *)(param_1 + 0xec) = local_20 * fVar6 + local_1c * fVar5 + local_18 * fVar4;
    }
  }
  return;
}

