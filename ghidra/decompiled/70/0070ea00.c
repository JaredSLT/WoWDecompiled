
bool __thiscall
M2Model_LinkInstance(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x2c) = param_2;
  piVar2 = (int *)(param_2 + 8);
  *(int **)(param_1 + 8) = piVar2;
  piVar1 = (int *)(param_1 + 0xc);
  *piVar1 = *piVar2;
  *piVar2 = param_1;
  if (*piVar1 != 0) {
    *(int **)(*piVar1 + 8) = piVar1;
  }
  *(undefined4 *)(param_1 + 0x30) = param_3;
  M2CacheEntry_AddRef();
  *(int *)(param_1 + 0x34) = param_4;
  if (param_4 != 0) {
    CM2Model_RequireLoadedChildren(1,0);
    CModelRecord_IncRef();
  }
  *(undefined4 *)(param_1 + 4) = param_5;
  *(int *)(param_1 + 0x40) = *(int *)(*(int *)(param_1 + 0x2c) + 0x10) + -1;
  *(undefined4 *)(param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x188) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x18c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(int *)(param_1 + 0x3c) = param_1 + 0x38;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xc);
  *(undefined4 *)(param_1 + 0xf8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0x410) = 0;
  *(undefined4 *)(param_1 + 0x41c) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  if (*(int *)(param_1 + 0x34) != 0) {
    for (iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x1dc); iVar4 != 0;
        iVar4 = *(int *)(iVar4 + 0x1e4)) {
      iVar3 = M2Scene_CreateChild(iVar4,0);
      if (iVar3 != 0) {
        M2Model_LinkAt1ccAndIncRef(param_1,*(undefined4 *)(iVar4 + 0x1d0));
        M2Model_Release();
      }
    }
  }
  iVar4 = M2CacheEntry_AttachInstance(param_1);
  return iVar4 != 0;
}

