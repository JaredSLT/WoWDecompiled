
uint __thiscall B4231c_IndexInBounds(int param_1,int param_2,int param_3,int param_4)

{
  int *in_EAX;
  
  if (((-1 < param_2) && (param_2 < 5)) && (-1 < param_3)) {
    in_EAX = (int *)(DAT_00b4231c +
                    (param_2 + (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) * 5) * 8);
    if (((param_3 < *in_EAX) && (*in_EAX != 0)) &&
       ((-1 < param_4 &&
        ((in_EAX = *(int **)(in_EAX[1] + param_3 * 0xc), param_4 < (int)in_EAX &&
         (in_EAX != (int *)0x0)))))) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

