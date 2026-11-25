
void __thiscall CMapObj_StoreGroundFlag20Height(int param_1,int param_2)

{
  float fVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_48;
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  uVar4 = *(uint *)(param_1 + 0x90);
  if ((uVar4 & 0x1000) == 0) {
    *(uint *)(param_1 + 0x90) = uVar4 & 0xfffffedf;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if ((uVar4 & 1) == 0) {
      cVar2 = AdtCell_InterpHeightNormalFlag(param_1 + 0x98,&local_2c,&local_18);
      if (cVar2 != '\0') {
        uVar4 = *(uint *)(param_1 + 0x90) | 0x20;
        *(uint *)(param_1 + 0x90) = ((uint)(local_18 != 0) << 8 ^ uVar4) & 0x100 ^ uVar4;
      }
    }
    else {
      iVar3 = Collide_FirstFlag10RecordIfEnabled(&local_8,local_20,local_1c,local_10);
      if (iVar3 != 0) {
        TransformOfAPoint(local_8 + 0xd4);
        cVar2 = Liquid_BilerpHeightIfTypeNotF(local_38,&local_c,local_14,&local_2c);
        if ((cVar2 != '\0') && (local_c != 0xf)) {
          *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x20;
          TransformOfAPoint(local_8 + 0x94);
          *(undefined4 *)(param_1 + 0x98) = local_48;
        }
      }
    }
    *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 0x1000;
  }
  if ((*(byte *)(param_1 + 0x90) & 0x20) != 0) {
    *(undefined4 *)(param_2 + 0x19c) = 1;
    fVar1 = *(float *)(param_1 + 0x98);
    *(undefined4 *)(param_2 + 0x1a0) = 0;
    *(undefined4 *)(param_2 + 0x1a4) = 0;
    *(undefined4 *)(param_2 + 0x1a8) = 0x3f800000;
    *(float *)(param_2 + 0x1ac) = -fVar1;
  }
  return;
}

