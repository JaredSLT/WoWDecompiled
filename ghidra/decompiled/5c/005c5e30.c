
uint __fastcall Clip_OutcodeAfterVec4MulMat4(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  Vec4_MulMat4(param_1);
  return ((((((uint)(local_14 + local_8) & 0xbfffffff | (uint)(local_8 - local_14) >> 1) >> 1 |
            (uint)(local_8 - local_10) & 0x9fffffff) >> 1 | (uint)(local_10 + local_8) & 0x8fffffff)
           >> 1 | (uint)(local_8 - local_c) & 0x87ffffff) >> 1 |
         (uint)(local_c + local_8) & 0x83ffffff) >> 0x1a;
}

