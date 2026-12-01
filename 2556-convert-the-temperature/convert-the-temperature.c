double* convertTemperature(double celsius, int* returnsize)
{
double kelvin, fahrenheit;
double* answer;

kelvin = celsius + 273.15;
fahrenheit = (celsius * 1.80) + 32;

answer = (double*)malloc(2 * sizeof(double));

answer[0] = kelvin;
answer[1] = fahrenheit;
*returnsize = 2;
return answer;
}
