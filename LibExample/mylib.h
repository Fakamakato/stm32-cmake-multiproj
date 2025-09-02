/**
*  @file       mylib.h
*  @brief      
*  @author     Your Name
*  @date       02-09-2025

* Copyright (c) 2025 "NEO TECH" LLC
* 
* THIS SOFTWARE IS PROVIDED `AS IS` WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED.
* YOU MAY NOT USE, MODIFY, COPY, PUBLISH, DISTRIBUTE, SUBLICENSE, OR SELL THIS SOFTWARE
* WITHOUT PRIOR WRITTEN PERMISSION FROM THE AUTHOR.
*
* IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
* WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
* CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
*/
#ifndef MYLIB_H__
#define MYLIB_H__

#ifdef __cplusplus
extern "C" {
#endif

#include "stdint.h"

// Структура для абстракции аппаратного уровня
typedef struct {
    void (*toggle_pin)();
    void (*delay_ms)(uint32_t ms);
} HW_Interface_t;

// Инициализация библиотеки с конкретной реализацией
int Lib_Init(const HW_Interface_t *hw_interface);
void Lib_Process();

#ifdef __cplusplus
}
#endif


#endif /* MYLIB_H__ */