
bool __thiscall Record_LexGreaterNonNegFields(int *param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 != param_1) {
    if ((-1 < param_2[5]) && (-1 < param_1[5])) {
      iVar1 = Record_ThreeWayCmpField14(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
    if ((-1 < param_2[4]) && (-1 < param_1[4])) {
      iVar1 = Record_ThreeWayCmpField10(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
    if ((-1 < param_2[3]) && (-1 < param_1[3])) {
      iVar1 = CmpAsc_Field0c(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
    if ((-1 < param_2[2]) && (-1 < param_1[2])) {
      iVar1 = CmpAsc_Field08(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
    if ((-1 < param_2[1]) && (-1 < param_1[1])) {
      iVar1 = CmpAsc_Field04(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
    if ((-1 < *param_2) && (-1 < *param_1)) {
      iVar1 = CmpAsc_Field00(param_2);
      if (iVar1 != 0) {
        return 0 < iVar1;
      }
    }
  }
  return false;
}

