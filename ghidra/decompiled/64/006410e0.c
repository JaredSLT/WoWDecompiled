
void FillThis_640to1600_Hz3c_Modes0and1(void)

{
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x280;
  local_8 = 0x1e0;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,0,4,0x3c,1,1,0,1,1,0);
  local_c = 800;
  local_8 = 600;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,0,4,0x3c,1,1,0,1,1,0);
  local_c = 0x280;
  local_8 = 0x1e0;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,1,5,0x3c,1,1,0,1,1,0);
  local_c = 800;
  local_8 = 600;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,1,5,0x3c,1,1,0,1,1,0);
  local_c = 0x400;
  local_8 = 0x300;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,1,5,0x3c,1,1,0,1,1,0);
  local_c = 0x500;
  local_8 = 0x400;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,1,5,0x3c,1,1,0,1,1,0);
  local_c = 0x640;
  local_8 = 0x4b0;
  FillThis_Bytes4to9_Field18Ones_Field30Zero(0,&local_c,1,5,0x3c,1,1,0,1,1,0);
  return;
}

