
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Unit_LocalStateTransformOrWrapD9a8(undefined4 param_1,float param_2)

{
  char cVar1;
  
  cVar1 = Unit_IsLocalPlayerNotStateC();
  if (cVar1 != '\0') {
    if (DAT_00c4d888 == 4) {
      Vec3_TransformMat4Copy(param_1);
    }
    if ((DAT_00c4d888 == 2) || (DAT_00c4d888 == 8)) {
      DAT_00c4d9a8 = DAT_00c4d9a8 + param_2;
      if (DAT_00c4d9a8 < DAT_007ffd74) {
        DAT_00c4d9a8 = DAT_00c4d9a8 + _DAT_0080295c;
        return;
      }
      if (_DAT_0080295c <= DAT_00c4d9a8) {
        DAT_00c4d9a8 = DAT_00c4d9a8 - _DAT_0080295c;
      }
    }
  }
  return;
}

