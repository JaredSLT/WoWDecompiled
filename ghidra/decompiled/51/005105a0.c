
bool CameraTerrainTilt_EnabledForUnit(int param_1)

{
  if ((param_1 != 0) && ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 3 & 1) != 0)) {
    return *(int *)(DAT_00be0fd4 + 0x28) != 0;
  }
  return false;
}

