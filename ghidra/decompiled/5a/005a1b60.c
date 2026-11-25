
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall GfxObj_ApplyTexStages54And5b(int param_1)

{
  ushort uVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  
  uVar2 = 0;
  if (*(int *)(*(int *)(param_1 + 0x2824) + 0x150) == 0) {
    if (((*(byte *)(param_1 + 0x27d8) & 0x10) == 0) &&
       (*(int *)(*(int *)(param_1 + 0x2824) + 0x18) != -1)) {
      if (*(int *)(param_1 + 0x3a3c) == 0) {
        *(undefined4 *)(param_1 + 0x3a3c) = 1;
        pbVar3 = (byte *)(param_1 + 0x254c);
        do {
          (**(code **)(**(int **)(param_1 + 0x38a8) + 0xd4))(*(int **)(param_1 + 0x38a8),uVar2,0);
          if (*(int *)(pbVar3 + -4) == 0) {
            *pbVar3 = *pbVar3 & 0xfe;
          }
          else {
            *pbVar3 = *pbVar3 | 1;
          }
          uVar2 = uVar2 + 1;
          pbVar3 = pbVar3 + 0x54;
        } while (uVar2 < 4);
      }
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x5b,1);
      GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x54,0xffffffff);
      return;
    }
    if (*(int *)(param_1 + 0x3a3c) != 0) {
      *(undefined4 *)(param_1 + 0x3a3c) = 0;
    }
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x5b,0);
    GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x54,*(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x90));
    return;
  }
  if (*(int *)(param_1 + 0x3a3c) != 0) {
    *(undefined4 *)(param_1 + 0x3a3c) = 0;
  }
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x5b,*(uint *)(param_1 + 0x269c) & 1);
  GfxObj_ApplyDeviceStateAndCacheAt3a6c(0x54,*(undefined4 *)(*(int *)(param_1 + 0x2824) + 0x90));
  piVar4 = (int *)(param_1 + 0x2548);
  do {
    uVar1 = *(ushort *)(piVar4 + 1);
    if (uVar1 != 0) {
      if ((uVar1 & 1) == 0) {
        if (*piVar4 != 0) goto LAB_005a1ca8;
      }
      else if (*piVar4 == 0) {
        *(ushort *)(piVar4 + 1) = uVar1 & 0xfffe;
        (**(code **)(**(int **)(param_1 + 0x38a8) + 0xd4))(*(int **)(param_1 + 0x38a8),uVar2,0);
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x38a8) + 0xd4))(*(int **)(param_1 + 0x38a8),uVar2,1);
LAB_005a1ca8:
        if (piVar4[-0x10] == 0x3f800000) {
          _DAT_00c0f4e0 = 1;
          _DAT_00c0f514 = piVar4[-0x13];
          _DAT_00c0f518 = piVar4[-0x12];
          _DAT_00c0f51c = piVar4[-0x11];
        }
        else {
          _DAT_00c0f4e0 = 3;
          _DAT_00c0f520 = piVar4[-0x13];
          _DAT_00c0f524 = piVar4[-0x12];
          _DAT_00c0f528 = piVar4[-0x11];
        }
        _DAT_00c0f4e4 = piVar4[-0xb];
        _DAT_00c0f4e8 = piVar4[-10];
        _DAT_00c0f4ec = piVar4[-9];
        _DAT_00c0f4f0 = piVar4[-8];
        _DAT_00c0f504 = piVar4[-0xf];
        _DAT_00c0f508 = piVar4[-0xe];
        _DAT_00c0f50c = piVar4[-0xd];
        _DAT_00c0f510 = piVar4[-0xc];
        _DAT_00c0f4f4 = piVar4[-7];
        _DAT_00c0f4f8 = piVar4[-6];
        _DAT_00c0f4fc = piVar4[-5];
        _DAT_00c0f500 = piVar4[-4];
        _DAT_00c0f52c = DAT_0080a1f4;
        _DAT_00c0f530 = 0x3f800000;
        _DAT_00c0f534 = piVar4[-3];
        _DAT_00c0f538 = piVar4[-2];
        _DAT_00c0f53c = piVar4[-1];
        (**(code **)(**(int **)(param_1 + 0x38a8) + 0xcc))
                  (*(int **)(param_1 + 0x38a8),uVar2,&DAT_00c0f4e0);
        *(undefined2 *)(piVar4 + 1) = 0;
      }
    }
    uVar2 = uVar2 + 1;
    piVar4 = piVar4 + 0x15;
    if (3 < uVar2) {
      return;
    }
  } while( true );
}

