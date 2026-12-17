#include <nodepp/nodepp.h>

using namespace nodepp;

void onMain(){ 

    auto addr = process::invoke([=]( any_t raw ){
        console::log( "hello world!" );
    return 1; });
    
    EM_EVAL( R"(
        document.querySelector('body').innerHTML=`
        <button onclick="Module.__call__('${0}',undefined);" > click </button>
        `; // console.log('hello world!');    
    )", addr );

    process::add( coroutine::add( COROUTINE(){
    coBegin

        while( true ){
            console::log( ">>", process::now() );
        coDelay(1000); }

    coFinish
    }));

}